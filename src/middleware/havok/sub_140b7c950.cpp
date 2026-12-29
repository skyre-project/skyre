// name: hkpBroadPhaseBorder::~hkpBroadPhaseBorder  // src: EXE (RTTI hkpBroadPhaseBorder; destructor stores vtbl_1419f5f60)
// locals: src: GUESS (confidence: medium) (named from their use)
// hkpBroadPhaseBorder::~hkpBroadPhaseBorder (vptr reset, slot release, buffer free via allocator vfunc+0x20)
#include "types/hkpBroadPhaseBorder.h"
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_140b7c950_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b7c950_a1 {
    unsigned char _pad_0[0x10];
    void* unk10;                        // 10
    void* unk18;                        // 18
    void* unk20;                        // 20
};
static_assert(sizeof(Struct_140b7c950_a1) == 0x28, "Struct_140b7c950_a1 layout");
}
struct RefObj;
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" char DAT_1419f5f60[];
extern "C" char DAT_1419f5f90[];
extern "C" char DAT_1419f5fb0[];
extern "C" char DAT_1419f5fd0[];
extern "C" char DAT_1419f5f20[];
extern "C" char DAT_1419f5f40[];
extern "C" char DAT_1419189f8[];
extern "C" char DAT_141820b98[];
extern "C" char DAT_1420bce08[];

extern "C" void** sub_140b7c950(hkpBroadPhaseBorder* self) {
    *(void**)self = hkpBroadPhaseBorder_vftable;
    char** cursor = (char**)&self->phantoms[0];
    int remaining = 6;
    ((Struct_140b7c950_a1*)self)->unk10 = hkpBroadPhaseBorder_vftable_10;
    ((Struct_140b7c950_a1*)self)->unk18 = hkpBroadPhaseBorder_vftable_18;
    ((Struct_140b7c950_a1*)self)->unk20 = hkpBroadPhaseBorder_vftable_20;
    do {
        if (*cursor) {
            hkReferencedObject_RemoveReference((RefObj*)*cursor);
            *cursor = 0;
        }
        ++cursor;
        --remaining;
    } while (remaining);
    int capacityAndFlags = self->entitiesExitingBroadPhase.capacityAndFlags;
    self->entitiesExitingBroadPhase.size = 0;
    if (capacityAndFlags >= 0)
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(self->entitiesExitingBroadPhase.data, ((unsigned int)capacityAndFlags & 0x3fffffffu) << 3);
    self->entitiesExitingBroadPhase.data = 0;
    self->entitiesExitingBroadPhase.capacityAndFlags = 0x80000000;
    ((Struct_140b7c950_a1*)self)->unk20 = hkpWorldPostSimulationListener_vftable;
    ((Struct_140b7c950_a1*)self)->unk18 = hkpPhantomOverlapListener_vftable;
    ((Struct_140b7c950_a1*)self)->unk10 = hkpWorldDeletionListener_vftable;
    *(void**)self = hkBaseObject_vftable;
    return (void**)hkBaseObject_vftable;
}
