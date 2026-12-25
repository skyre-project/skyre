// name: ShutdownGuardedSingletons  // src: GUESS (confidence: medium) (three identical release-then-zero-then-finalize blocks over guarded static slots; no class owner, so)
// Teardown of three guarded singleton slots: release each non-null holder, zero its paired dword, then finalize.
#include "global_names.h"  // global names
extern "C" void* DAT_1432302d0;
extern "C" void* DAT_1432302b8;
extern "C" void* DAT_1432302a0;
extern "C" unsigned int DAT_1432302e0;
extern "C" unsigned int DAT_1432302c8;
extern "C" unsigned int DAT_1432302b0;

extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" void sub_1417946e0() {
    if (GetStaticSingletonInstance_static_BSTArrayHeapAllocator_2) {
        BSTArrayHeapAllocator_Deallocate(&GetStaticSingletonInstance_static_BSTArrayHeapAllocator_2);
        GetStaticSingletonInstance_static_BSTArrayBase_3 = 0;
    }
    BSTArrayBase_dtor_e0ca0(&GetStaticSingletonInstance_static_BSTArrayBase_3);
    BSTArrayHeapAllocator_dtor(&GetStaticSingletonInstance_static_BSTArrayHeapAllocator_2);

    if (GetStaticSingletonInstance_static_BSTArrayHeapAllocator) {
        BSTArrayHeapAllocator_Deallocate(&GetStaticSingletonInstance_static_BSTArrayHeapAllocator);
        GetStaticSingletonInstance_static_BSTArrayBase_2 = 0;
    }
    BSTArrayBase_dtor_e0ca0(&GetStaticSingletonInstance_static_BSTArrayBase_2);
    BSTArrayHeapAllocator_dtor(&GetStaticSingletonInstance_static_BSTArrayHeapAllocator);

    if (GetStaticSingletonInstance_static_data) {
        BSTArrayHeapAllocator_Deallocate(&GetStaticSingletonInstance_static_data);
        GetStaticSingletonInstance_static_BSTArrayBase = 0;
    }
    BSTArrayBase_dtor_e0ca0(&GetStaticSingletonInstance_static_BSTArrayBase);
    BSTArrayHeapAllocator_dtor(&GetStaticSingletonInstance_static_data);
}
