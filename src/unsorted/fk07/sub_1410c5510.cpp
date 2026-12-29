// name: InitDefaultsReturnThis  // src: GUESS (confidence: low) (writes 0x10000 to +0x00, zeroes 16-byte blocks at +0x10 and +0x20, returns its pointer; class unknow)
// sub_1410c5510: initializes object fields (+0x00 = 0x10000, +0x10 and +0x20 = 0)
#include <intrin.h>

namespace {
// Struct_1410c5510_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410c5510_a1 {
    unsigned int unk00;  // 00
    unsigned char _pad_4[0xC];
    float unk10;  // 10
    unsigned char _pad_14[0xC];
    float unk20;  // 20
};
static_assert(sizeof(Struct_1410c5510_a1) == 0x24, "Struct_1410c5510_a1 layout");
}

extern "C" void* sub_1410c5510(Struct_1410c5510_a1* initState /* src: GUESS (medium) */) {
    __m128 zero = _mm_setzero_ps();
    initState->unk00 = 0x10000;
    _mm_store_ps(&initState->unk10, zero);
    _mm_store_ps(&initState->unk20, zero);
    return initState;
}
