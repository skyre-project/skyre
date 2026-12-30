// name: hkpWorld::collide  // src: HAVOK_SDK (identical code 1.000, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkpStepResult hkpWorld::collide(void))
// sub_140b5b1a0: call sub_140b58b50(a1), vcall slot 0x28 on a1->[0x10] (32-bit result), call sub_140b58b80(a1), return result.
#include "types/hkpSimulation.h"
#include "types/hkpWorld.h"
extern "C" void hkpWorld_lock(hkpWorld* a);  // 140b58b50
extern "C" void hkpWorld_unlock(char* a);  // 140b58b80

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" unsigned int sub_140b5b1a0(hkpWorld* self /* src: GUESS (high) */) {
    unsigned int result;
    hkpWorld_lock(self);
    result = self->simulation->collide();
    hkpWorld_unlock((char*)self);
    return result;
}
