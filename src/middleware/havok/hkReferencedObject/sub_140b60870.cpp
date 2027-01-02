// name: hkpWorldOperationUtil::splitSimulationIslands  // src: HAVOK_SDK (between matched neighbours of the same object 0.795; the same declaration in the 2010.2.0-r1 x86 libraries; declared static void hkpWorldOperationUtil::splitSimulationIslands(hkpWorld *))
// sub_140b60870: if flag at +0x148 set, for i = count-1 down to 0 call sub_140b608c0(self, elem) on elems with (elem->+0x31)&3.
#include "types/hkpWorld.h"
#include "types/hkpSimulationIsland.h"

extern "C" void hkpWorldOperationUtil_updateIslandActiveState(char* self, char* a);  // 140b608c0

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void sub_140b60870(hkpWorld* self /* src: GUESS (high) */) {
    hkpWorld* const self_ = self;
    if (*(unsigned char*)&self_->wantSimulationIslands) {
        int lastIdx = self_->activeSimulationIslands.size - 1;
        for (long long i = lastIdx; i >= 0; --i) {
            hkpSimulationIsland* e = (hkpSimulationIsland*)((char**)self_->activeSimulationIslands.data)[i];
            if ((e->actionListCleanupNeeded & 3) != 0)
                hkpWorldOperationUtil_updateIslandActiveState((char*)self, (char*)e);
        }
    }
}
