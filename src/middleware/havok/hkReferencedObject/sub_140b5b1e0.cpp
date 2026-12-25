// name: hkpWorld::advanceTime  // src: HAVOK_SDK (identical code 1.000, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkpStepResult hkpWorld::advanceTime(void))
// sub_140b5b1e0: call sub_140b58b50((hkpWorld*)a), virtual slot +0x30 on a->[0x10], then sub_140b58b80(a); return slot result.
#include "types/hkpSimulation.h"
#include "types/hkpWorld.h"
extern "C" void hkpWorld_lock(hkpWorld* a);  // 140b58b50
extern "C" void hkpWorld_unlock(char* a);  // 140b58b80

extern "C" unsigned int sub_140b5b1e0(hkpWorld* self) {
    hkpWorld_lock(self);
    hkpSimulation* obj = self->simulation;
    unsigned int v = obj->advanceTime();
    hkpWorld_unlock((char*)self);
    return v;
}
