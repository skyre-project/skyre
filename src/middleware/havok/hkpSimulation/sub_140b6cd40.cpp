// name: hkpSimulation::stepDeltaTime  // src: HAVOK_SDK (vtable slot 0x3 of hkpSimulation, declared by hkpSimulation: std::int32_t stepDeltaTime(float physicsDeltaTime))
// sub_140b6cd40: state-machine step; conditional vcalls on a1 then cleanup of a1->+0x18 when state != 0.
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include "types/hkpWorld.h"
#include "types/hkpSimulation.h"
extern "C" unsigned long long hkpWorld_GetMemoryWatchDog(char* a);  // 140b58b00
extern "C" void hkpWorldMemoryUtil_tryToRecoverFromMemoryErrors(hkpWorld* a);  // 140b7c4a0

extern "C" unsigned int sub_140b6cd40(hkpSimulation* self, float deltaTime) {
    if (self->previousStepResult <= 1u)
        self->integrate(deltaTime);
    if ((self->previousStepResult & 0xFFFFFFFDu) == 0)
        self->collide();
    unsigned int previousStepResult = self->previousStepResult;
    if (previousStepResult == 0 || previousStepResult == 3)
        self->advanceTime();
    if (self->previousStepResult && hkpWorld_GetMemoryWatchDog((char*)self->world))
        hkpWorldMemoryUtil_tryToRecoverFromMemoryErrors(self->world);
    return self->previousStepResult;
}
