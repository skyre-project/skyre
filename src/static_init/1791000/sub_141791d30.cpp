// name: ResetStaticInitRecord  // src: GUESS (confidence: low) (guarded call to sub_140ce2900 on a global record, zeroes a companion global, then calls a nullsub; l)
// Guarded record reset: conditionally calls sub_140ce2900 on DAT_1420b4880, zeroes DAT_1420b4890, then calls nullsub sub_140ce0ca0.
#include <windows.h>
#include "global_names.h"  // global names

extern "C" int DAT_1420b4880;
extern "C" long long DAT_1420b4888;
extern "C" int DAT_1420b4890;
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTSmallArrayHeapAllocatorCore_Deallocate(int* rec);  // 140ce2900

// Guarded reset of DAT_1420b4890 then nullsub tail call (C++ EH frame).
extern "C" void sub_141791d30() throw(...) {
    try {
        if (g_ActorMagicCaster_data_2 < 0 || g_ActorMagicCaster_SetCurrentSpellImpl_data) {
            BSTSmallArrayHeapAllocatorCore_Deallocate(&g_ActorMagicCaster_data_2);
            g_ActorMagicCaster_LoadHandleList_BSTArrayBase = 0;
        }
        BSTArrayBase_dtor_e0ca0(&g_ActorMagicCaster_LoadHandleList_BSTArrayBase);
    } catch (...) {
        throw;
    }
}
