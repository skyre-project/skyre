// name: BSPlatform::BSUserContent::ClearNumbers210  // src: GUESS (confidence: medium) (frees the array at +0x210 and sets its size to 0)
#include "types/_nested.h"

namespace {
// Struct_14125df00_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14125df00_a1 {
    unsigned char _pad_0[0x210];
    unsigned char unk210[0x8];  // 210  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14125df00_a1) == 0x218, "Struct_14125df00_a1 layout");
}

extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_14125df00(Struct_14125df00_a1* self /* src: GUESS (medium) */) {
    clib::BSTArray<void>* innerArray = (clib::BSTArray<void>*)&self->unk210;
    if (innerArray->data) {
        BSTArrayHeapAllocator_Deallocate((void**)innerArray);
        innerArray->size = 0;
    }
}
