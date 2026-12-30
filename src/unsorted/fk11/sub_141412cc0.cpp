// name: std::vector::reserve  // src: GUESS (confidence: medium) (what the code does; see the comment below)
// std::vector<0x968-byte>::reserve — checks capacity and reallocates or throws length_error
#include <stdint.h>
#include "skd_ints.h"

namespace {
// Struct_141412cc0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141412cc0_a1 {
    long long first;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    long long end;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_141412cc0_a1) == 0x18, "Struct_141412cc0_a1 layout");
}

extern "C" void std_vector_Reallocate_11f30(void* self, unsigned long long capacity);  // 141411f30
extern "C" __declspec(noreturn) void std_vector_Xlen_121e0();

extern "C" void sub_141412cc0(Struct_141412cc0_a1* object /* src: GUESS (low) */, u64 newCount /* src: GUESS (medium) */) {
    unsigned __int64 cap = (object->end - object->first) / 0x968;
    if (newCount > cap) {
        if (newCount > 0x1B37484AD806CDULL)
            std_vector_Xlen_121e0();
        std_vector_Reallocate_11f30(object, newCount);
    }
}
