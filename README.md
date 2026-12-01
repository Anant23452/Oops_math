# C++ Number and Factor Practice

Two small C++ exercises exploring primality and factor enumeration.

- [simple_math.cpp](simple_math.cpp): primality practice.
- [prime_diagonal.cpp](prime_diagonal.cpp): factor-printing routines, despite the legacy filename.

## Run one example

~~~sh
git clone https://github.com/Anant23452/Oops_math.git
cd Oops_math
g++ -std=c++17 prime_diagonal.cpp -o factors
./factors
~~~

Recompile from source; checked-in executables are not required.

## Current status

These are learning exercises rather than a tested maths library. In particular, the primality example needs boundary handling for values below 2 and cleanup of an unrelated character-classification call before it is relied on.

Next: test negative values, 0, 1, 2, composites, primes, and perfect squares; explain the difference between checking every divisor and stopping at the square root.
