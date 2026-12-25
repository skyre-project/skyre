// name: bnet::FixedVector<0x40>::~FixedVector  // src: GUESS (confidence: medium) (reset container at a1 (begin/end/cap slots), optional global dtor callback)
// sub_1414106a0: reset container at a1 (begin/end/cap slots), optional global dtor callback
#include "global_names.h"  // global names
extern "C" void std_Destroy_range_0x40_0f520(void*, void*, void*);  // 14140f520
extern "C" void bnet_FixedVector_0x40_clear(void*);  // 141410ce0
extern "C" long long DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void sub_1414106a0(void** a1) {
    if (a1[0] == a1[1]) {
        bnet_FixedVector_0x40_clear(a1);
    } else {
        std_Destroy_range_0x40_0f520(a1[0], a1[1], a1);
        a1[1] = a1[0];
    }
    a1[3] = 0;
    if (a1[0]) {
        std_Destroy_range_0x40_0f520(a1[0], a1[1], a1);
        if (g_bnet_ModDetails_dtor_pItem) {
            if (g_bnet_ModDetails_dtor_ptr)
                ((void (*)(void*))g_bnet_ModDetails_dtor_ptr)(a1[0]);
        }
        a1[0] = 0;
        a1[1] = 0;
        a1[2] = 0;
    }
}
