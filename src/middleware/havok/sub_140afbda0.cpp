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
    void* memberVtable;  // 30  src: GUESS (low)
    unsigned char _pad_38[0xB8];
};
static_assert(sizeof(Struct_140afbda0_v4) == 0xF0, "Struct_140afbda0_v4 layout");
}

namespace {
// Struct_140afbda0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140afbda0_a1 {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    Struct_140afbda0_unk10_el* elements;   // 10  src: GUESS (medium)
    int elementCount;                          // 18  src: GUESS (medium)
    unsigned int elementCapacity;                 // 1C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140afbda0_a1) == 0x20, "Struct_140afbda0_a1 layout");
}
extern "C" char DAT_141820b98[];
extern "C" char DAT_1420bce08[];

extern "C" long long sub_140afbda0(Struct_140afbda0_a1* self) {
    int lastIndex = self->elementCount - 1;
    long long remaining = lastIndex;
    if (lastIndex >= 0) {
        Struct_140afbda0_v4* unk00 = (Struct_140afbda0_v4*)(self->elements)[lastIndex].unk00;
        do {
            --remaining;
            unk00->memberVtable = hkBaseObject_vftable;
            *(void**)unk00 = hkBaseObject_vftable;
            --unk00;
        } while (remaining >= 0);
    }
    unsigned int result = self->elementCapacity;
    self->elementCount = 0;
    if ((int)result >= 0) {
        unsigned int sz = 0xF0u * (result & 0x3FFFFFFFu);
        ((void (*)(hkMemoryAllocator*, void*, unsigned int))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, self->elements, sz);
    }
    self->elements = 0;
    self->elementCapacity = 0x80000000u;
    self->vtbl = hkBaseObject_vftable;
    return result;
}
