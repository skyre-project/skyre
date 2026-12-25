// name: ReinitStaticHolder  // src: GUESS (confidence: low) (releases global holder if non-null, zeroes counter, then re-invokes init helpers on both globals)
// sub_141792100: if qword_143211A08 != 0 { sub_140ce0ed0(&a08); dword_143211A18 = 0; } then sub_140ce0ca0(&a18) and sub_140ce0f30(&a08).
#include "global_names.h"  // global names
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30
extern "C" void* DAT_143211a08;
extern "C" unsigned int DAT_143211a18;

extern "C" void sub_141792100() {
    try {
        if (g_ReinitStaticHolder_data) {
            BSTArrayHeapAllocator_Deallocate((void**)&g_ReinitStaticHolder_data);
            g_ReinitStaticHolder_BSTArrayBase = 0;
        }
        BSTArrayBase_dtor_e0ca0((void*)&g_ReinitStaticHolder_BSTArrayBase);
        BSTArrayHeapAllocator_dtor((void*)&g_ReinitStaticHolder_data);
    } catch (...) {
        throw;
    }
}
