// name: hkpWorldOperationUtil::updateIslandActiveState  // src: GUESS (confidence: medium) (moves an island between the active and inactive lists when its mark differs from its state, with the callbacks)
#include "types/hkpWorld.h"
#include "types/hkpSimulationIsland.h"
#include "types/ahkpWorld.h"

namespace {
// Struct_140b608c0_arr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b608c0_arr {
    long long entries;                    // 00  src: GUESS (medium)
    long long entryCount;                    // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b608c0_arr) == 0x10, "Struct_140b608c0_arr layout");
}
extern "C" void sub_140b5f3d0(hkpSimulationIsland*, void*, void*, int);
extern "C" void hkpWorldOperationUtil_markIslandInactive(hkpWorld*, hkpSimulationIsland*);  // 140b61da0
extern "C" void sub_140b608c0(ahkpWorld* self, hkpSimulationIsland* a) {
    Struct_140b608c0_arr* arr = (Struct_140b608c0_arr*)(&self->activeSimulationIslands.data);
    unsigned char m = (char)a->activeMark & 3;
    if (m == 0) arr = (Struct_140b608c0_arr*)(&self->inactiveSimulationIslands.data);
    a->actionListCleanupNeeded = (char)a->actionListCleanupNeeded & 0xfc;
    int base = arr->entryCount;
    sub_140b5f3d0(a, self, arr, 0);
    unsigned char fl = (unsigned char)(char)a->activeMark;
    if (base < (int)arr->entryCount) {
        int i = base;
        do {
            hkpSimulationIsland* e = (hkpSimulationIsland*)((char**)arr->entries)[(long long)i];
            *(char*)&e->activeMark = *(char*)&e->activeMark & 0xf3;
            *(char*)&e->activeMark = m << 2 | (*(char*)&e->activeMark & 0xfc) | m;
            if (m != 0 && ((fl >> 2) & 3) == 0) hkpWorldOperationUtil_markIslandInactive(self, e);
            char cb = base;
            char ci = i;
            i = i + 1;
            e->splitCheckFrameCounter = ((char)a->splitCheckFrameCounter - cb) + ci;
        } while (i < (int)arr->entryCount);
    }
}
