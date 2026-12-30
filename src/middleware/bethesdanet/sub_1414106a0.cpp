// name: bnet::FixedVector<0x40>::~FixedVector  // src: GUESS (confidence: medium) (reset container at a1 (begin/end/cap slots), optional global dtor callback)
// sub_1414106a0: reset container at a1 (begin/end/cap slots), optional global dtor callback
#include "global_names.h"  // global names
extern "C" void std_Destroy_range_0x40_0f520(void*, void*, void*);  // 14140f520
extern "C" void bnet_FixedVector_0x40_clear(void*);  // 141410ce0
extern "C" long long DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void sub_1414106a0(void** self /* src: GUESS (high) */) {
    if (self[0] == self[1]) {
        bnet_FixedVector_0x40_clear(self);
    } else {
        std_Destroy_range_0x40_0f520(self[0], self[1], self);
        self[1] = self[0];
    }
    self[3] = 0;
    if (self[0]) {
        std_Destroy_range_0x40_0f520(self[0], self[1], self);
        if (g_bnet_ModDetails_dtor_pItem) {
            if (g_bnet_ModDetails_dtor_ptr)
                ((void (*)(void*))g_bnet_ModDetails_dtor_ptr)(self[0]);
        }
        self[0] = 0;
        self[1] = 0;
        self[2] = 0;
    }
}
