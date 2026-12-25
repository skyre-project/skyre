// name: ShutdownEventSourceHolders  // src: GUESS (confidence: low) (three holder globals each released if non-null, counter reset, then finalized; static teardown)
// sub_14179ab50: conditional re-init of three singleton holders, each followed by an unconditional finalize call.
#include "global_names.h"  // global names
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" void* DAT_1432448f0;
extern "C" void* DAT_1432448d8;
extern "C" void* DAT_1432448c0;
extern "C" unsigned DAT_143244900;
extern "C" unsigned DAT_1432448e8;
extern "C" unsigned DAT_1432448d0;

extern "C" void sub_14179ab50() {
    try {
        if (SkillIncrease_GetEventSource_static_BSTArrayHeapAllocator_2) {
            BSTArrayHeapAllocator_Deallocate((void**)&SkillIncrease_GetEventSource_static_BSTArrayHeapAllocator_2);
            SkillIncrease_GetEventSource_static_BSTArrayBase_3 = 0;
            BSTArrayBase_dtor_e0ca0(&SkillIncrease_GetEventSource_static_BSTArrayBase_3);
        }
        BSTArrayHeapAllocator_dtor(&SkillIncrease_GetEventSource_static_BSTArrayHeapAllocator_2);
        if (SkillIncrease_GetEventSource_static_BSTArrayHeapAllocator) {
            BSTArrayHeapAllocator_Deallocate((void**)&SkillIncrease_GetEventSource_static_BSTArrayHeapAllocator);
            SkillIncrease_GetEventSource_static_BSTArrayBase_2 = 0;
            BSTArrayBase_dtor_e0ca0(&SkillIncrease_GetEventSource_static_BSTArrayBase_2);
        }
        BSTArrayHeapAllocator_dtor(&SkillIncrease_GetEventSource_static_BSTArrayHeapAllocator);
        if (SkillIncrease_GetEventSource_static_data) {
            BSTArrayHeapAllocator_Deallocate((void**)&SkillIncrease_GetEventSource_static_data);
            SkillIncrease_GetEventSource_static_BSTArrayBase = 0;
            BSTArrayBase_dtor_e0ca0(&SkillIncrease_GetEventSource_static_BSTArrayBase);
        }
        BSTArrayHeapAllocator_dtor(&SkillIncrease_GetEventSource_static_data);
    } catch (...) {
        throw;
    }
}
