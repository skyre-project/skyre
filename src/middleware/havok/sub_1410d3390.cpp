// name: hkpHeightFieldAgent::hkpHeightFieldAgent  // src: LE_MAP (??0hkpHeightFieldAgent@@IAE@ABVhkpCdBody@@0ABUhkpCollisionInput@@PAVhkpContactMgr@@@Z, matched by the vtables it references: hkpHeightFieldAgent)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1410d3390: hkpHeightFieldAgent init; sets vtable/fields, grows a u16 array to vfunc+0x58 count and fills the tail with 0xFFFF.
#include "types/hkpHeightFieldAgent.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct ArrData;

extern "C" char DAT_141a95f60[];
extern "C" char DAT_1420bce08[];
extern "C" void hkArrayUtil_reserve(void*** alloc, ArrData* d, int count, int elemSize);  // 140aa36f0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" hkpHeightFieldAgent* sub_1410d3390(hkpHeightFieldAgent* self, void** bodyA /* src: GUESS (medium) */, void* unusedArg2 /* src: GUESS (low) */, void* input, void* mgr) {
    *(void**)&self->contactMgr = mgr;
    *(int*)&self->memSizeAndFlags = 0x1FFFF;
    *(void**)self = hkpHeightFieldAgent_vftable;
    self->contactPointId.data = 0;
    self->contactPointId.size = 0;
    self->contactPointId.capacityAndFlags = 0x80000000u;
    if (mgr) {
        char* obj = (char*)*bodyA;
        int numSpheres = (*(int (**)(void*))(*(char**)obj + 0x58))(obj);
        int size = numSpheres;
        int capacity = self->contactPointId.capacityAndFlags & 0x3FFFFFFF;
        if (capacity < numSpheres) {
            int doubledCapacity = 2 * capacity;
            int reserveCount = numSpheres;
            if (numSpheres < doubledCapacity) reserveCount = doubledCapacity;
            hkArrayUtil_reserve((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)&self->contactPointId, reserveCount, 2);
        }
        int addedCount = size - self->contactPointId.size;
        unsigned short* cursor = &((unsigned short*)self->contactPointId.data)[self->contactPointId.size];
        if (addedCount > 0) {
            for (__int64 i = addedCount; i; --i)
                *cursor++ = 0xFFFF;
        }
        self->contactPointId.size = size;
    }
    return self;
}
