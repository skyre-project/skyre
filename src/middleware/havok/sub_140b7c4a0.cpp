// name: hkpWorldMemoryUtil::tryToRecoverFromMemoryErrors  // src: HAVOK_SDK (called from a matched function 0.906; the same declaration in the 2010.2.0-r1 x86 libraries; declared static void hkpWorldMemoryUtil::tryToRecoverFromMemoryErrors(hkpWorld *))
// sub_140b7c4a0: guarded 10-iteration dispatch loop over a1's sub-object at +0x10.
#include "types/hkpWorld.h"

namespace {
// Struct_140b7c4a0_result: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b7c4a0_result {
    unsigned char _pad_0[0x38];
    int previousStepResult;  // 38  src: GUESS (low) (field of hkpSimulation)
};
static_assert(sizeof(Struct_140b7c4a0_result) == 0x3C, "Struct_140b7c4a0_result layout");
}
extern "C" unsigned long long hkpWorld_GetMemoryWatchDog(char* a);  // 140b58b00
extern "C" void SetHkOutOfMemoryState(unsigned int a);  // 140c1eca0
extern "C" void sub_140b7c510(char* a);

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned long long sub_140b7c4a0(hkpWorld* world /* src: GUESS (medium) */) {
    Struct_140b7c4a0_result* result = (Struct_140b7c4a0_result*)hkpWorld_GetMemoryWatchDog((char*)world);
    if (result) {
        result = (Struct_140b7c4a0_result*)world->simulation;
        for (unsigned int i = 0xA; result->previousStepResult; result = (Struct_140b7c4a0_result*)world->simulation) {
            int t = i;
            i--;
            if (t <= 0)
                break;
            char* memoryWatchDog = (char*)hkpWorld_GetMemoryWatchDog((char*)world);
            (*(void (**)(void*, void*))(*(char**)memoryWatchDog + 0x20))(memoryWatchDog, world);
            SetHkOutOfMemoryState(0);
            sub_140b7c510((char*)world);
        }
    }
    return (unsigned long long)result;
}
