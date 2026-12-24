#!/bin/sh
# Run the program with typed input and check what it prints.
set -eu

fail() { echo "FAILED: $1"; exit 1; }

output=$(printf 'two\n2\nAna Souza\n101\n8\n9\nBob\n102\n11\n5\n6.5\n' | ./C-Program)
echo "$output" | grep -Eq '^101 +Ana Souza +8\.50$' || fail 'average of the first student'
echo "$output" | grep -Eq '^102 +Bob +5\.75$' || fail 'average of the second student'
echo "$output" | grep -q 'Enter a number from 1 to 1000' || fail 'text is refused as a count'
echo "$output" | grep -q 'Enter a number from 0 to 10' || fail 'a grade above 10 is refused'

if printf '1\nAna\n' | ./C-Program > /dev/null 2>&1; then fail 'incomplete input is an error'; fi

echo 'All tests passed'
