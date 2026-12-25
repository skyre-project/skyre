// name: BSPlatform_DispatchEntries_AtExit  // src: GUESS (confidence: medium) (static cleanup of DAT_143210e98/ea8, both used by BSPlatform::DispatchToMatchingEntries; frees a heap array)
// Guarded release of DAT_143210e98 (via sub_140ce0ed0), clear DAT_143210ea8, then finalize via sub_140ce0f30.
#include "global_names.h"  // global names
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" void* DAT_143210e98;
extern "C" unsigned int DAT_143210ea8;

extern "C" void sub_141791530() {
    try {
        if (g_BSPlatform_DispatchToMatchingEntries_BSTArrayHeapAllocator) {
            BSTArrayHeapAllocator_Deallocate((void**)&g_BSPlatform_DispatchToMatchingEntries_BSTArrayHeapAllocator);
            g_BSTreeClear_BSTArrayBase = 0;
        }
        BSTArrayBase_dtor_e0ca0(&g_BSTreeClear_BSTArrayBase);
        BSTArrayHeapAllocator_dtor(&g_BSPlatform_DispatchToMatchingEntries_BSTArrayHeapAllocator);
    } catch (...) {
        throw;
    }
}
