// name: FillQwordRange  // src: GUESS (confidence: medium) (loops over [first,last assigning the same 64-bit value *val to each element)
// sub_14058e110: fill [first, last) of 64-bit elements with *val
#include <stdint.h>
#include "skd_ints.h"

extern "C" void sub_14058e110(uint64_t* first, uint64_t* last, const u64* val) {
    for (; first != last; ++first)
        *first = (const uint64_t)(*val);
}
