// name: ReleaseStaticHolders  // src: GUESS (confidence: low) (releases global holder g_940 if set, zeroes g_950, then calls two teardown helpers; looks like a sta)
// sub_1417c6480: if g_940 != 0 { sub_140ce0ed0(&g_940); g_950 = 0; } sub_140ce0ca0(&g_950); sub_140ce0f30(&g_940);
#include "global_names.h"  // global names
extern "C" void* DAT_143486940;
extern "C" unsigned DAT_143486950;
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30

extern "C" void sub_1417c6480() {
    try {
        if (g_ReleaseStaticHolders_data) {
            BSTArrayHeapAllocator_Deallocate(&g_ReleaseStaticHolders_data);
            g_ImageSpaceEffectWaterDisplacement_Render_BSTArrayBase_2 = 0;
        }
        BSTArrayBase_dtor_e0ca0((void*)&g_ImageSpaceEffectWaterDisplacement_Render_BSTArrayBase_2);
        BSTArrayHeapAllocator_dtor();
    } catch (...) {
        throw;
    }
}
