// name: hkbHandIkDriver::~hkbHandIkDriver_Base  // src: GUESS (confidence: high) (destructor body: called only by hkbHandIkDriver::~hkbHandIkDriver; frees its arrays and sets the vtable back)
// locals: src: GUESS (confidence: medium) (named from their use)
// hkArray-style clear: reset element vtables, free buffer via allocator vfunc +0x20, reset header.
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_140afbda0_unk10_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140afbda0_unk10_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0xE8];
};
static_assert(sizeof(Struct_140afbda0_unk10_el) == 0xF0, "Struct_140afbda0_unk10_el layout");
}

namespace {
// Struct_140afbda0_v4: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_140afbda0_v4 {
    unsigned char _pad_0[0x30];
    void* unk30;  // 30
    unsigned char _pad_38[0xB8];
};
static_assert(sizeof(Struct_140afbda0_v4) == 0xF0, "Struct_140afbda0_v4 layout");
}

namespace {
// Struct_140afbda0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140afbda0_a1 {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    Struct_140afbda0_unk10_el* unk10;   // 10
    int unk18;                          // 18
    unsigned int unk1C;                 // 1C
};
static_assert(sizeof(Struct_140afbda0_a1) == 0x20, "Struct_140afbda0_a1 layout");
}
extern "C" char DAT_141820b98[];
extern "C" char DAT_1420bce08[];

extern "C" long long sub_140afbda0(Struct_140afbda0_a1* self) {
    int lastIndex = self->unk18 - 1;
    long long remaining = lastIndex;
    if (lastIndex >= 0) {
        Struct_140afbda0_v4* unk00 = (Struct_140afbda0_v4*)(self->unk10)[lastIndex].unk00;
        do {
            --remaining;
            unk00->unk30 = hkBaseObject_vftable;
            *(void**)unk00 = hkBaseObject_vftable;
            --unk00;
        } while (remaining >= 0);
    }
    unsigned int result = self->unk1C;
    self->unk18 = 0;
    if ((int)result >= 0) {
        unsigned int sz = 0xF0u * (result & 0x3FFFFFFFu);
        ((void (*)(hkMemoryAllocator*, void*, unsigned int))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, self->unk10, sz);
    }
    self->unk10 = 0;
    self->unk1C = 0x80000000u;
    self->unk00 = hkBaseObject_vftable;
    return result;
}
