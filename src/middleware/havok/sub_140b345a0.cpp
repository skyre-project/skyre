// name: hkpCollisionDispatcher::~hkpCollisionDispatcher  // src: HAVOK_SDK (between matched neighbours of the same object 0.718, 2 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkpCollisionDispatcher::~hkpCollisionDispatcher(void))
// locals: src: GUESS (confidence: medium) (named from their use)
// hkpCollisionDispatcher dtor body: release 8x8 grid, free buffer via allocator vslot 4, restore base vptr.
#include "types/hkMemoryAllocator.h"
#include "types/hkpCollisionDispatcher.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

struct RefObj;

extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" void hkpCollisionDispatcher_disableDebugging(void*);  // 140b34e40
extern "C" char DAT_1419e6840[];
extern "C" char DAT_141820b98[];
extern "C" char DAT_1420bce08[];

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void* sub_140b345a0(hkpCollisionDispatcher* self) {
    hkpCollisionDispatcher* collisionDispatcher = self;
    *(void**)collisionDispatcher = hkpCollisionDispatcher_vftable;
    hkpCollisionDispatcher_disableDebugging(self);
    void** cursor = (void**)&collisionDispatcher->contactMgrFactory[0];
    int remaining = 8;
    do {
        int slotCount = 8;
        do {
            if (*cursor)
                hkReferencedObject_RemoveReference((RefObj*)*cursor);
            ++cursor;
            --slotCount;
        } while (slotCount);
        --remaining;
    } while (remaining);
    int capacityAndFlags = collisionDispatcher->shapeInheritance.capacityAndFlags;
    collisionDispatcher->shapeInheritance.size = 0;
    if (capacityAndFlags >= 0) {
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(collisionDispatcher->shapeInheritance.data, (capacityAndFlags & 0x3fffffff) << 3);
    }
    collisionDispatcher->shapeInheritance.data = 0;
    collisionDispatcher->shapeInheritance.capacityAndFlags = 0x80000000;
    *(void**)collisionDispatcher = hkBaseObject_vftable;
    return hkBaseObject_vftable;
}
