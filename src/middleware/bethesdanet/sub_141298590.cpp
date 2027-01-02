// name: BSPlatform::ContentVersion::ClearPlatforms  // src: GUESS (confidence: medium) (if holder at this+0x80 is non-null, release it via BSTArrayHeapAllocator::Deallocate and zero the dword at +0x90)
// sub_141298590: if holder at this+0x80 is non-null, release it via sub_140ce0ed0 and zero the dword at +0x90.
#include "types/_nested.h"

namespace {
// Struct_141298590_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141298590_a1 {
    unsigned char _pad_0[0x80];
    unsigned char unk80[0x8];  // 80  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141298590_a1) == 0x88, "Struct_141298590_a1 layout");
}

extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0

extern "C" void sub_141298590(Struct_141298590_a1* self /* src: GUESS (medium) */) {
    clib::BSTArray<void>* p = (clib::BSTArray<void>*)&self->unk80;
    if (p->data) {
        BSTArrayHeapAllocator_Deallocate((void**)p);
        p->size = 0;
    }
}
