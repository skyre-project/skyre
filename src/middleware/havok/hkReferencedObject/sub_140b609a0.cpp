// name: hkpWorldOperationUtil::validateWorld  // src: HAVOK_SDK (between matched neighbours of the same object 0.810; the same declaration in the 2010.2.0-r1 x86 libraries; declared static void hkpWorldOperationUtil::validateWorld(hkpWorld *))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140b609a0: release two pointer arrays (indices count-1 down to 0) then tail-release the +0x30 object.
#include "types/hkpWorld.h"
#include <stdint.h>

extern "C" void EmptyFunction_7c150();  // 140b7c150

extern "C" void* sub_140b609a0(hkpWorld* world) {
    typedef void* (*Fn)(void*);
    int lastActive = world->activeSimulationIslands.size - 1;
    __int64 i = lastActive;
    for (; i >= 0; i--) {
        ((Fn)EmptyFunction_7c150)(((void**)world->activeSimulationIslands.data)[i]);
    }
    int lastInactive = world->inactiveSimulationIslands.size - 1;
    __int64 j = lastInactive;
    for (; j >= 0; j--) {
        ((Fn)EmptyFunction_7c150)(((void**)world->inactiveSimulationIslands.data)[j]);
    }
    return ((Fn)EmptyFunction_7c150)(world->fixedIsland);
}
