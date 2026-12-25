// name: InitStaticSingleton  // src: GUESS (confidence: low) (lazy guard on a global qword, resets dword flag, then tail-calls init helpers)
// sub_14012aa90: lazy-init guard on qword_14369AE78 / dword_14369AE88, then tail-call sub_140ce0f30.
#include "global_names.h"  // global names
extern "C" long long DAT_14369ae78;
extern "C" int DAT_14369ae88;
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" long long sub_14012aa90() {
    try {
        if (g_pEntry_3) {
            BSTArrayHeapAllocator_Deallocate((void**)&g_pEntry_3);
            g_TESFileContainer_KillAll_BSTArrayBase = 0;
        }
        BSTArrayBase_dtor_e0ca0((void*)&g_TESFileContainer_KillAll_BSTArrayBase);
        return ((long long (*)(void*))BSTArrayHeapAllocator_dtor)((void*)&g_pEntry_3);
    } catch (...) {
        throw;
    }
}
