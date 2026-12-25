// name: bnet::BoolVector::~BoolVector  // src: GUESS (confidence: medium) (Conditional teardown: optional std::vector<>::clear call, clear +0x20, release +0 via guarded hook, zero +0/+8/+0x10)
// Conditional teardown: optional sub_14142b9a0 call, clear +0x20, release +0 via guarded hook, zero +0/+8/+0x10.
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void* std_vector_bool_clear(void* self);  // 14142b9a0
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void* sub_141428510(void** a1) {
    void* result = 0;
    try {
        if (a1[3])
            result = std_vector_bool_clear(a1);
        a1[4] = 0;
        if (a1[0]) {
            if (g_bnet_ModDetails_dtor_pItem) {
                result = g_bnet_ModDetails_dtor_ptr;
                if (g_bnet_ModDetails_dtor_ptr)
                    result = ((void* (*)(void*))g_bnet_ModDetails_dtor_ptr)(a1[0]);
            }
            a1[0] = 0;
            a1[1] = 0;
            a1[2] = 0;
        }
    } catch (...) {
        throw;
    }
    return result;
}
