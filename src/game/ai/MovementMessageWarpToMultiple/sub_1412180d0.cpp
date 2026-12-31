// name: MovementMessageWarpToMultiple::FindAndDispatchEntry  // src: GUESS (confidence: low) (searches BSTArray 0x50 stride via functor, dispatches found element to sub_141217c00)
// sub_1412180d0: find slot via BSTArray functor search (sub_140ce0a20); if found, dispatch element (+0x50*idx) to sub_141217c00.
#include "types/BSPathingLocation.h"
#include <windows.h>
#include "global_names.h"  // global names
struct MovementMessageWarpToLocation;

namespace {
// Struct_1412180d0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412180d0_a1 {
    unsigned char _pad_0[0x10];
    unsigned char entries[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int capacity;                 // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
    unsigned char count[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1412180d0_a1) == 0x28, "Struct_1412180d0_a1 layout");
}

extern "C" char DAT_1417e16e8[];
extern "C" char DAT_1417e1408[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" MovementMessageWarpToLocation* MovementMessageWarpToLocation_ctor_17c00(MovementMessageWarpToLocation* self, void* unused, void* v);  // 141217c00

namespace {
struct AllocFunctor {
    void* vt;
    void* arr;
    AllocFunctor(void* a) : vt((void*)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable), arr(a) {}
    ~AllocFunctor() { vt = BSTArrayBase_IAllocatorFunctor_vftable; }
};
}

extern "C" void* sub_1412180d0(Struct_1412180d0_a1* object /* src: GUESS (low) */, BSPathingLocation* location /* src: GUESS (low) */, int* target /* src: GUESS (medium) */) {
    char* unk10 = (char*)&object->entries;
    unsigned r;
    {
        AllocFunctor f(unk10);
        r = BSTArrayBase_AddUninitialized(&object->count, &f, object->capacity, 0x50);
    }
    if (r != 0xFFFFFFFFu)
        return MovementMessageWarpToLocation_ctor_17c00((MovementMessageWarpToLocation*)(*(char**)unk10 + 0x50ULL * r), location, target);
    return (void*)(size_t)r;
}
