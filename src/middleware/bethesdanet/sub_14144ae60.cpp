// name: std::vector<bnet::Catalog::Price>::clear  // src: GUESS (confidence: medium) (container clear/reset (begin/end/cap pointers) with gated release callback)
// sub_14144ae60: container clear/reset (begin/end/cap pointers) with gated release callback
#include "global_names.h"  // global names
extern "C" void bnet_FixedVector_Destroy_Inline_4b070(void* self);  // 14144b070
extern "C" void std_Destroy_range_64ee0(void* first, void* last, void* self);  // 141264ee0
extern "C" void* DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

extern "C" void sub_14144ae60(void** a1) {
    if (a1[0] == a1[1]) {
        bnet_FixedVector_Destroy_Inline_4b070(a1);
    } else {
        std_Destroy_range_64ee0(a1[0], a1[1], a1);
        a1[1] = a1[0];
    }
    a1[3] = 0;
    if (a1[0]) {
        std_Destroy_range_64ee0(a1[0], a1[1], a1);
        if (g_bnet_ModDetails_dtor_pItem) {
            void (*f)(void*) = g_bnet_ModDetails_dtor_ptr;
            if (f)
                f(a1[0]);
        }
        a1[0] = 0;
        a1[1] = 0;
        a1[2] = 0;
    }
}
