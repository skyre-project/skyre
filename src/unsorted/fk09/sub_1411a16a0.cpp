// name: GetNullSafeField110  // src: GUESS (confidence: low) (null-checks argument, returns qword at +0x110; owning class unknown)
// sub_1411a16a0: null-safe getter for qword field at +0x110
#include <stdint.h>

namespace {
// Struct_1411a16a0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411a16a0_a1 {
    unsigned char _pad_0[0x110];
    unsigned long long unk110;  // 110
};
static_assert(sizeof(Struct_1411a16a0_a1) == 0x118, "Struct_1411a16a0_a1 layout");
}

extern "C" void* sub_1411a16a0(const Struct_1411a16a0_a1* source /* src: GUESS (low) */) {
    if (!source)
        return nullptr;
    return (void* const)source->unk110;
}
