// name: hkpWorldOperationUtil::markIslandInactive  // src: GUESS (confidence: medium) (sets the wanted state of an island to inactive and puts it into the world's list of dirty islands; the multithreaded version is markIslandInactiveMt)
// sub_140b61da0 -- clears rec+0x32 bits; if rec+0x2e word == 0xffff: copy self+0x68 word into it, grow array at self+0x60 when full (sub_140aa3780), append rec, bump count.
#include "types/hkpSimulationIsland.h"
#include "types/hkpWorld.h"
extern "C" char vtbl_1420bce08[];
extern "C" void hkArrayUtil_reserveMore(void*, void*, unsigned int);  // 140aa3780

extern "C" void sub_140b61da0(hkpWorld* self, hkpSimulationIsland* rec) {
    *(unsigned char*)&rec->activeMark &= 0xf3;
    if (rec->dirtyListIndex == 0xffff) {
        rec->dirtyListIndex = *(unsigned short*)&self->dirtySimulationIslands.size;
        if ((unsigned int)self->dirtySimulationIslands.size == ((unsigned int)self->dirtySimulationIslands.capacityAndFlags & 0x3fffffffu)) {
            hkArrayUtil_reserveMore(vtbl_1420bce08, &self->dirtySimulationIslands, 8);
        }
        ((void**)self->dirtySimulationIslands.data)[self->dirtySimulationIslands.size] = rec;
        self->dirtySimulationIslands.size = self->dirtySimulationIslands.size + 1;
    }
}
