// name: InitStatics_e4000  // src: GUESS (confidence: low) (constructs two static globals via sub_140ce0cb0/sub_140ce0970, then registers dtor_1417b1120 with at)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143275720[];
extern "C" void BSTArray_dtor_b1120();  // 1417b1120

extern "C" void sub_1400e40e0() {
    static_object::Array(g_Rumble_Update_BSTArrayHeapAllocator, BSTArray_dtor_b1120);
}
