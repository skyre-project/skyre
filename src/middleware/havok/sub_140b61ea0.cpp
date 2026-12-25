// name: hkpWorldOperationUtil::markIslandActive  // src: GUESS (confidence: medium) (sets the wanted state of an island to active and puts it into the world's list of dirty islands; hkpEntity::Activate calls it)
// sub_140b61ea0 -- update flag bits (+0x32); register in array at +0x60 once (index at +0x2e)
#include "types/hkpSimulationIsland.h"
#include "types/hkpWorld.h"
#include "mem_tag_ref_rwlock_havok_alloc.h"
extern "C" void hkArrayUtil_reserveMore(void* tag, void* arr, int elem);  // 140aa3780
extern "C" char vtbl_1420bce08[];
extern "C" void sub_140b61ea0(hkpWorld* self, hkpSimulationIsland* o) {
    unsigned char b = *(unsigned char*)&o->activeMark;
    if ((b & 0xc) == 0 && (b & 3) != 0) *(unsigned char*)&o->activeMark = (b & 0xdf) | 0x10;
    *(unsigned char*)&o->activeMark &= 0xf7;
    *(unsigned char*)&o->activeMark |= 4;
    if ((short)o->dirtyListIndex == -1) {
        o->dirtyListIndex = (unsigned short)(unsigned)self->dirtySimulationIslands.size;
        if ((unsigned)self->dirtySimulationIslands.size == ((unsigned)self->dirtySimulationIslands.capacityAndFlags & 0x3fffffff)) hkArrayUtil_reserveMore(vtbl_1420bce08, &self->dirtySimulationIslands, 8);
        ((char**)self->dirtySimulationIslands.data)[(long long)self->dirtySimulationIslands.size] = (char*)o;
        self->dirtySimulationIslands.size += 1;
    }
}
