// name: ReleaseEventSourceStatics  // src: GUESS (confidence: low) (three holder-release blocks with paired dword resets; caller is LevelIncrease::GetEventSource, so gu)
// Conditional holder release + paired dword reset, three times (static teardown).
#include "global_names.h"  // global names
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30
extern "C" void* DAT_143244950;
extern "C" void* DAT_143244938;
extern "C" void* DAT_143244920;
extern "C" unsigned int DAT_143244960;
extern "C" unsigned int DAT_143244948;
extern "C" unsigned int DAT_143244930;

extern "C" void sub_14179aa90() {
    try {
        if (LevelIncrease_GetEventSource_static_BSTArrayHeapAllocator_2) {
            BSTArrayHeapAllocator_Deallocate(&LevelIncrease_GetEventSource_static_BSTArrayHeapAllocator_2);
            LevelIncrease_GetEventSource_static_BSTArrayBase_3 = 0;
        }
        reinterpret_cast<void (*)(void*)>(BSTArrayBase_dtor_e0ca0)(&LevelIncrease_GetEventSource_static_BSTArrayBase_3);
        reinterpret_cast<void (*)(void*)>(BSTArrayHeapAllocator_dtor)(&LevelIncrease_GetEventSource_static_BSTArrayHeapAllocator_2);

        if (LevelIncrease_GetEventSource_static_BSTArrayHeapAllocator) {
            BSTArrayHeapAllocator_Deallocate(&LevelIncrease_GetEventSource_static_BSTArrayHeapAllocator);
            LevelIncrease_GetEventSource_static_BSTArrayBase_2 = 0;
        }
        reinterpret_cast<void (*)(void*)>(BSTArrayBase_dtor_e0ca0)(&LevelIncrease_GetEventSource_static_BSTArrayBase_2);
        reinterpret_cast<void (*)(void*)>(BSTArrayHeapAllocator_dtor)(&LevelIncrease_GetEventSource_static_BSTArrayHeapAllocator);

        if (LevelIncrease_GetEventSource_static_data) {
            BSTArrayHeapAllocator_Deallocate(&LevelIncrease_GetEventSource_static_data);
            LevelIncrease_GetEventSource_static_BSTArrayBase = 0;
        }
        reinterpret_cast<void (*)(void*)>(BSTArrayBase_dtor_e0ca0)(&LevelIncrease_GetEventSource_static_BSTArrayBase);
        reinterpret_cast<void (*)(void*)>(BSTArrayHeapAllocator_dtor)(&LevelIncrease_GetEventSource_static_data);
    } catch (...) {
        throw;
    }
}
