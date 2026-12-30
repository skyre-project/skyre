#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

// Opaque_140e5a710_arrayDataA: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e5a710_arrayDataA;

// Opaque_140e5a710_arrayDataB: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e5a710_arrayDataB;

// Opaque_140e5a710_primaryRef: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e5a710_primaryRef;

// Opaque_140e5a710_ptr19: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e5a710_ptr19;

// Opaque_140e5a710_ptr1A: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e5a710_ptr1A;

// Opaque_140e5a710_ptr21: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e5a710_ptr21;

// Opaque_140e5a710_ptr22: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e5a710_ptr22;

// Opaque_140e5a710_ptr23: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e5a710_ptr23;
// sub_140e5a710  name: BSScaleformManager::~BSScaleformManager  // src: GUESS (confidence: medium) (releases owned refs and arrays, then frees self when flags bit0 is set; destructor shape, exact clas)
// sub_140e5a710: teardown of object at a1 (releases refs/arrays, vcalls on global), returns a1; flags bit0/bit2 select final dispatch.

namespace {
// Struct_140e5a710_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e5a710_self {
    unsigned char _pad_0[0xB0];
    void* arrayDataA;                        // B0  src: GUESS (low)
    void* countA;                        // B8  src: GUESS (low)
    unsigned char _pad_C0[0x8];
    void* unkC8;                        // C8
    void* unkD0;                        // D0
    void* unkD8;                        // D8
    unsigned char _pad_E0[0x10];
    void* unkF0;  // F0
    unsigned char _pad_F8[0x10];
    void* unk108;                       // 108
    void* unk110;                       // 110
    void* unk118;                       // 118
    void* arrayDataB;                       // 120  src: GUESS (low)
    void* countB;                       // 128  src: GUESS (low)
    unsigned char _pad_130[0x8];
    void* primaryRef;  // 138  src: GUESS (low)
};
static_assert(sizeof(Struct_140e5a710_self) == 0x140, "Struct_140e5a710_self layout");
}
extern "C" void RefCountImpl_Release(void* p);  // 140cf3250
extern "C" void GRefCountImplCore_dtor_f3100(void* a);  // 140cf3100
extern "C" void crt_global_delete(void* block, int size);  // 141177a80
extern "C" GMemoryHeap* DAT_143275ae0;

// Teardown: releases owned refs and arrays, then optionally frees self.
extern "C" void** sub_140e5a710(Struct_140e5a710_self* self /* src: GUESS (medium) */, char flags /* src: GUESS (high) */) {
    Opaque_140e5a710_primaryRef* primaryRef = (Opaque_140e5a710_primaryRef*)self->primaryRef;  // src: GUESS (low)
    if (primaryRef)
        RefCountImpl_Release(primaryRef);
    size_t countB = (size_t)self->countB;  // src: GUESS (low)
    Opaque_140e5a710_arrayDataB* arrayDataB = (Opaque_140e5a710_arrayDataB*)self->arrayDataB;  // src: GUESS (low)
    void** cursorB = (void**)self->arrayDataB + (countB - 1);  // src: GUESS (low)
    if (countB) {
        do {
            if (*cursorB)
                RefCountImpl_Release(*cursorB);
            cursorB -= 1;
            --countB;
        } while (countB);
        arrayDataB = (Opaque_140e5a710_arrayDataB*)self->arrayDataB;
    }
    GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, arrayDataB);
    Opaque_140e5a710_ptr23* ptr23 = (Opaque_140e5a710_ptr23*)self->unk118;  // src: GUESS (low)
    if (ptr23)
        RefCountImpl_Release(ptr23);
    Opaque_140e5a710_ptr22* ptr22 = (Opaque_140e5a710_ptr22*)self->unk110;  // src: GUESS (low)
    if (ptr22)
        RefCountImpl_Release(ptr22);
    Opaque_140e5a710_ptr21* ptr21 = (Opaque_140e5a710_ptr21*)self->unk108;  // src: GUESS (low)
    if (ptr21)
        RefCountImpl_Release(ptr21);
    GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, self->unkF0);
    GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, self->unkD8);
    Opaque_140e5a710_ptr1A* ptr1A = (Opaque_140e5a710_ptr1A*)self->unkD0;  // src: GUESS (low)
    if (ptr1A)
        RefCountImpl_Release(ptr1A);
    Opaque_140e5a710_ptr19* ptr19 = (Opaque_140e5a710_ptr19*)self->unkC8;  // src: GUESS (low)
    if (ptr19)
        RefCountImpl_Release(ptr19);
    size_t countA = (size_t)self->countA;  // src: GUESS (low)
    Opaque_140e5a710_arrayDataA* arrayDataA = (Opaque_140e5a710_arrayDataA*)self->arrayDataA;  // src: GUESS (low)
    void** cursorA = (void**)self->arrayDataA + (countA - 1);  // src: GUESS (low)
    if (countA) {
        do {
            if (*cursorA)
                RefCountImpl_Release(*cursorA);
            cursorA -= 1;
            --countA;
        } while (countA);
        arrayDataA = (Opaque_140e5a710_arrayDataA*)self->arrayDataA;
    }
    GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, arrayDataA);
    GRefCountImplCore_dtor_f3100(self);  // src: GUESS (low)
    if (flags & 1) {
        // bit2 selects the sized free path; otherwise the global's dispatch frees self.
        if (flags & 4)
            crt_global_delete(self, 0x140);
        else
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, self);
    }
    return (void**)self;  // src: GUESS (low)
}
