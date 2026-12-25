// name: hkpWorldCinfo::~hkpWorldCinfo  // src: EXE (stores the vtables hkpWorldCinfo -> hkBaseObject into its object in this order (RTTI))
// sub_1402d1c30: hkpWorldCinfo dtor body - reset vtable, release 3 members, set base vtable
#include "types/hkpWorldCinfo.h"
#include <windows.h>
#include <stdint.h>
#include "types/hkWorldMemoryAvailableWatchDog.h"
#include "types/hkpConvexListFilter.h"
#include "types/hkpCollisionFilter.h"
#include "global_names.h"  // global names

struct RefObj;

// hkReferencedObject::RemoveReference
extern "C" void hkReferencedObject_RemoveReference(hkReferencedObject* obj);  // 140aa2770
extern "C" char DAT_141823fc8[];
extern "C" char DAT_141820b98[];

extern "C" void** __fastcall sub_1402d1c30(hkpWorldCinfo* self /* src: GUESS (medium) */) {
    // install the derived vtable first, then drop each owned ref before the base vtable is restored
    ((void**)self)[0] = hkpWorldCinfo_vftable;
    hkWorldMemoryAvailableWatchDog* member0F = self->memoryWatchDog;  // src: GUESS (low)
    if (member0F)
        hkReferencedObject_RemoveReference(member0F);
    self->memoryWatchDog = 0;
    hkpConvexListFilter* member0C = self->convexListFilter;  // src: GUESS (low)
    if (member0C)
        hkReferencedObject_RemoveReference(member0C);
    self->convexListFilter = 0;
    hkpCollisionFilter* member0B = self->collisionFilter;  // src: GUESS (low)
    if (member0B)
        hkReferencedObject_RemoveReference(member0B);
    self->collisionFilter = 0;
    ((void**)self)[0] = hkBaseObject_vftable;
    return (void**)hkBaseObject_vftable;
}
