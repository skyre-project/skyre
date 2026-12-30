// name: hkpWorld::initMtStep  // src: HAVOK_SDK (similar code, object vote 0.935, 2 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkpStepResult hkpWorld::initMtStep(hkJobQueue *,float))
// sub_140b5b2c0: if (self->+0x78) { sub_140b58b50; sub_140b7c220; sub_140b58b80; } return vt(self->+0x10)[0x38](obj, a2, a3)
#include "types/hkJobQueue.h"
#include "types/hkpWorld.h"
#include "types/ahkpWorld.h"
#include "types/hkpSimulation.h"
extern "C" void hkpWorld_lock(hkpWorld* a);  // 140b58b50
extern "C" void hkpWorldMemoryUtil_watchHeapMemory(ahkpWorld* a);  // 140b7c220
extern "C" void hkpWorld_unlock(char* a);  // 140b58b80

extern "C" __int64 sub_140b5b2c0(ahkpWorld* self /* src: GUESS (medium) */, hkJobQueue* jobQueue /* src: GUESS (medium) */, float deltaTime /* src: GUESS (medium) */) {
    if (self->memoryWatchDog) {
        hkpWorld_lock(self);
        hkpWorldMemoryUtil_watchHeapMemory(self);
        hkpWorld_unlock((char*)self);
    }
    hkpSimulation* obj = self->simulation;
    return ((__int64 (*)(hkpSimulation*, hkJobQueue*, float))(*(const hkpSimulation_vtbl**)obj)->stepBeginSt)(obj, jobQueue, deltaTime);
}
