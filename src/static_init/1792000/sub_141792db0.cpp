// name: ShutdownGlobalPointerArray  // src: GUESS (confidence: medium) (calls element dtor per entry, releases holder, zeroes count, then cleans up the static array)
// Teardown of global pointer array: call element dtor per entry, release holder, reset count, then cleanup.
extern "C" void* DAT_143220800;
#include "types/_nested.h"
#include "global_names.h"  // global names
extern "C" unsigned int DAT_143220810;

extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100

extern "C" void sub_141792db0() {
    try {
        void** p = (void**)g_ShutdownGlobalPointerArray_BSTArrayHeapAllocator;
        if (g_ShutdownGlobalPointerArray_BSTArrayHeapAllocator) {
            unsigned int n = g_ShutdownGlobalPointerArray_BSTArrayBase;
            if (n) {
                do {
                    BSFixedString_Release((clib::BSFixedString*)*p);
                    p++;
                    --n;
                } while (n);
            }
            BSTArrayHeapAllocator_Deallocate((void**)&g_ShutdownGlobalPointerArray_BSTArrayHeapAllocator);
            g_ShutdownGlobalPointerArray_BSTArrayBase = 0;
        }
        BSTArrayBase_dtor_e0ca0(&g_ShutdownGlobalPointerArray_BSTArrayBase);
        BSTArrayHeapAllocator_dtor(&g_ShutdownGlobalPointerArray_BSTArrayHeapAllocator);
    } catch (...) {
        throw;
    }
}
