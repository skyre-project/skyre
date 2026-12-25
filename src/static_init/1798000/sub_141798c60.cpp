// name: CleanupStaticInitSlots  // src: GUESS (confidence: low) (three guarded slots each released via ed0, reset via ca0, then f30 called; no class context)
// sub_141798c60: tears down three lazily-initialised global slots (guarded ed0 call, dword reset, ca0 call, then f30 per slot).
#include "global_names.h"  // global names
extern "C" long long DAT_143243240;
extern "C" long long DAT_143243228;
extern "C" long long DAT_143243210;
extern "C" int DAT_143243250;
extern "C" int DAT_143243238;
extern "C" int DAT_143243220;
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" void sub_141798c60() {
    if (Actor_GetStealStatics_static_BSTArrayHeapAllocator_2) {
        BSTArrayHeapAllocator_Deallocate((void**)&Actor_GetStealStatics_static_BSTArrayHeapAllocator_2);
        Actor_GetStealStatics_static_BSTArrayBase_3 = 0;
        BSTArrayBase_dtor_e0ca0(&Actor_GetStealStatics_static_BSTArrayBase_3);
    }
    BSTArrayHeapAllocator_dtor(&Actor_GetStealStatics_static_BSTArrayHeapAllocator_2);
    if (Actor_GetStealStatics_static_BSTArrayHeapAllocator) {
        BSTArrayHeapAllocator_Deallocate((void**)&Actor_GetStealStatics_static_BSTArrayHeapAllocator);
        Actor_GetStealStatics_static_BSTArrayBase_2 = 0;
        BSTArrayBase_dtor_e0ca0(&Actor_GetStealStatics_static_BSTArrayBase_2);
    }
    BSTArrayHeapAllocator_dtor(&Actor_GetStealStatics_static_BSTArrayHeapAllocator);
    if (Actor_GetStealStatics_static_data) {
        BSTArrayHeapAllocator_Deallocate((void**)&Actor_GetStealStatics_static_data);
        Actor_GetStealStatics_static_BSTArrayBase = 0;
        BSTArrayBase_dtor_e0ca0(&Actor_GetStealStatics_static_BSTArrayBase);
    }
    BSTArrayHeapAllocator_dtor(&Actor_GetStealStatics_static_data);
}
