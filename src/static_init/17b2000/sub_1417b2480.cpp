// name: ResetStaticHolders  // src: GUESS (confidence: low) (releases global holder if set, zeroes a counter, then re-invokes init/teardown helpers on both globa)
// sub_1417b2480: if (g1) { release(&g1); g208 = 0; } sub_140ce0ca0(&g208); sub_140ce0f30(&g1);
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" void* DAT_14332e1f8;
extern "C" unsigned int DAT_14332e208;

extern "C" void sub_1417b2480() {
    try {
        if (BSTArray_BSMultiStreamInstanceTriShape_GroupAttachQueue) {
            BSTArrayHeapAllocator_Deallocate((void**)&BSTArray_BSMultiStreamInstanceTriShape_GroupAttachQueue);
            g_BSMultiStreamInstanceTriShape_BSTArrayBase = 0;
        }
        BSTArrayBase_dtor_e0ca0((void*)&g_BSMultiStreamInstanceTriShape_BSTArrayBase);
        BSTArrayHeapAllocator_dtor((void*)&BSTArray_BSMultiStreamInstanceTriShape_GroupAttachQueue);
    } catch (...) {
        throw;
    }
}
