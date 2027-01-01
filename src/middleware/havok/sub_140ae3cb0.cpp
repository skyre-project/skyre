// name: hkbHandIkControlsModifier::~hkbHandIkControlsModifier  // src: EXE (RTTI: slot 0 of hkbHandIkControlsModifier's vtable, the deleting destructor)
// Teardown of a 0x70-stride pooled object: frees its buffer, resets state, and conditionally frees/releases self (flags bit 0/2).
#include "types/hkMemoryRouter.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names
#include "havok_b_delete.h"

namespace {
// Struct_140ae3cb0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ae3cb0_self {
    unsigned char _pad_0[0x8];
    unsigned short memSize;  // 08  src: GUESS (medium)
    unsigned char _pad_A[0x2E];
    unsigned char name[0x18];          // 38  src: SHAPE (embedded object: address only); name src: GUESS (low)
    void* entries;                        // 50  src: GUESS (medium)
    int entryCount;                          // 58  src: GUESS (medium)
    int capacityAndFlags;                          // 5C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ae3cb0_self) == 0x60, "Struct_140ae3cb0_self layout");
}

struct Obj;

extern "C" char DAT_1420bce08[];

extern "C" void hkStringPtr_dtor(void* p);  // 140aa77d0
extern "C" void hkbNode_dtor_d1a70(Obj* self);  // 140ad1a70

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" Obj* sub_140ae3cb0(Obj* self, unsigned flags) throw(...) {
    int capacity = ((Struct_140ae3cb0_self*)self)->capacityAndFlags;
    ((Struct_140ae3cb0_self*)self)->entryCount = 0;
    if (capacity >= 0) {
        unsigned v = (unsigned)capacity & 0x3fffffffu;
        ((void (*)(hkMemoryAllocator*, void*, unsigned))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, ((Struct_140ae3cb0_self*)self)->entries, 0x70 * v);
    }
    ((Struct_140ae3cb0_self*)self)->entries = 0;
    ((Struct_140ae3cb0_self*)self)->capacityAndFlags = 0x80000000u;
    hkStringPtr_dtor(((Struct_140ae3cb0_self*)self)->name);
    hkbNode_dtor_d1a70(self);
    havok::FinishDelete(self, flags, 0x60);
    return self;
}
