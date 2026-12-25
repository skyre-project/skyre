// name: CompareByFloatAtOffset30  // src: GUESS (confidence: low) (returns -1/0/1 comparing float at +0x30 of two objects, flag negates for descending order)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140940190: compares float at +0x30 of *a2 and *a3, negating result if !*a1
#include <stdint.h>

extern "C" int sub_140940190(const bool* ascending /* src: GUESS (medium) */, void* const* entryA /* src: GUESS (medium) */, void* const* entryB /* src: GUESS (medium) */) {
    int res = 0;
    float valueA = *(const float*)((const char*)*entryA + 0x30);
    float valueB = *(const float*)((const char*)*entryB + 0x30);
    if (valueA < valueB)
        res = -1;
    if (valueA > valueB)
        res = 1;
    if (!*ascending)
        res = -res;
    return res;
}
