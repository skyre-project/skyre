// name: CopyElementRange  // src: GUESS (confidence: low) (forward loop copies 0x68-byte elements from [first,last to dest, returns dest end; self unused)
// Range copy of 0x68-byte elements from [first, last) to dest.
#include <stdint.h>

namespace {
struct Elem68 {
    uint64_t d[13];
};
}

extern "C" Elem68* sub_1414040e0(void* self, const Elem68* first, const Elem68* last, Elem68* dest) {
    (void)self;
    for (; first != last; ++first, ++dest) {
        *dest = *first;
    }
    return dest;
}
