// name: CompareStrings  // src: GUESS (confidence: medium) (computes both strings' lengths, memcmp over shorter length plus terminator, used as sort predicate)
// sub_14128ec10 -- compare two NUL-terminated strings: memcmp over the shorter length + 1 (so the terminator
// decides between a string and its prefix). The ordering predicate of several sorted string tables.
#include <string.h>
#include "skd_ints.h"

extern "C" int sub_14128ec10(const char* lhs /* src: GUESS (medium) */, const char* rhs /* src: GUESS (medium) */) {
    u64 lenA = (unsigned long long)-1;  // src: GUESS (medium)
    u64 lenB = (unsigned long long)-1;  // src: GUESS (medium) [retyped lenB -> u64: GUESS (confidence: low), read off the code]
    do
        ++lenA;
    while (lhs[lenA]);
    do
        ++lenB;
    while (rhs[lenB]);
    if (lenB + 1 >= lenA + 1)
        lenB = lenA;
    return memcmp(lhs, rhs, lenB + 1);
}
