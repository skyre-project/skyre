// name: BitRow::CountSetBits  // src: GUESS (confidence: low) (loop counts set bits in a 32-bit word bitmap)
#include <stdint.h>
#include "skd_ints.h"

// Opaque_1403ea500_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403ea500_self;

extern "C" unsigned int sub_1403bf490(void* a);

extern "C" unsigned int sub_1403ea500(Opaque_1403ea500_self* self /* src: GUESS (medium) */, int index /* src: GUESS (low) */) {
    s64 row = index;  // src: GUESS (medium)
    unsigned int setCount = 0;  // src: GUESS (medium)
    unsigned int count = sub_1403bf490((char*)(uintptr_t)(unsigned int)index);  // src: GUESS (low)
    unsigned int bit = 0;  // src: GUESS (medium)
    // Count bits in the row's 32-bit words; each set bit adds one to setCount.
    for (; bit < count; setCount = setCount + 1) {
        unsigned int next = setCount + 1;  // src: GUESS (medium)
        if (((1u << (bit - 0x20 * (bit >> 5))) & ((unsigned int*)self)[8 * row + (bit >> 5)]) == 0)
            next = setCount;
        ++bit;
        setCount = next;
    }
    return setCount;  // src: GUESS (low)
}
