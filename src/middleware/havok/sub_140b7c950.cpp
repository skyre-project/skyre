// name: hkpBroadPhaseBorder::~hkpBroadPhaseBorder  // src: EXE (RTTI hkpBroadPhaseBorder; destructor stores vtbl_1419f5f60)
// locals: src: GUESS (confidence: medium) (named from their use)
// hkpBroadPhaseBorder::~hkpBroadPhaseBorder (vptr reset, slot release, buffer free via allocator vfunc+0x20)
#include "types/hkpBroadPhaseBorder.h"
#include "types/hkpWorldPostSimulationListener.h"
#include "types/hkpWorldDeletionListener.h"
#include "types/hkpPhantomOverlapListener.h"
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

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
    (*(void **)&static_cast<hkpWorldDeletionListener&>(*(self))) = hkpBroadPhaseBorder_vftable_10;
    (*(void **)&static_cast<hkpPhantomOverlapListener&>(*(self))) = hkpBroadPhaseBorder_vftable_18;
    (*(void **)&static_cast<hkpWorldPostSimulationListener&>(*(self))) = hkpBroadPhaseBorder_vftable_20;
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
    (*(void **)&static_cast<hkpWorldPostSimulationListener&>(*(self))) = hkpWorldPostSimulationListener_vftable;
    (*(void **)&static_cast<hkpPhantomOverlapListener&>(*(self))) = hkpPhantomOverlapListener_vftable;
    (*(void **)&static_cast<hkpWorldDeletionListener&>(*(self))) = hkpWorldDeletionListener_vftable;
    *(void**)self = hkBaseObject_vftable;
    return (void**)hkBaseObject_vftable;
}
