// name: hkpWorld::collide  // src: HAVOK_SDK (identical code 1.000, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkpStepResult hkpWorld::collide(void))
// sub_140b5b1a0: call sub_140b58b50(a1), vcall slot 0x28 on a1->[0x10] (32-bit result), call sub_140b58b80(a1), return result.
#include "types/hkpSimulation.h"
#include "types/hkpWorld.h"
extern "C" void hkpWorld_lock(hkpWorld* a);  // 140b58b50
extern "C" void hkpWorld_unlock(char* a);  // 140b58b80

extern "C" unsigned int sub_140b5b1a0(hkpWorld* a1) {
    unsigned int v2;
    hkpWorld_lock(a1);
    v2 = a1->simulation->collide();
    hkpWorld_unlock((char*)a1);
    return v2;
}
