// name: bnet::FixedVector::~FixedVector_14126de70  // src: GUESS (confidence: medium) (conditional teardown of a 3-slot object (callback on DAT_143356370 if set), returns first call's result)
// sub_14126de70: conditional teardown of a 3-slot object (callback on DAT_143356370 if set), returns first call's result
#include "global_names.h"  // global names
extern "C" __int64 bnet_FixedVector_0x48_clear(void* p);  // 1412743c0
extern "C" void std_Destroy_range_64e70(void* a, void* b, void* c);  // 141264e70
extern "C" void* DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

extern "C" __int64 sub_14126de70(void** a1) {
    try {
        __int64 result = bnet_FixedVector_0x48_clear(a1);
        if (*a1) {
            std_Destroy_range_64e70(*a1, a1[1], a1);
            if (g_bnet_ModDetails_dtor_pItem) {
                if (g_bnet_ModDetails_dtor_ptr)
                    g_bnet_ModDetails_dtor_ptr(*a1);
            }
            *a1 = nullptr;
            a1[1] = nullptr;
            a1[2] = nullptr;
            return 0;
        }
        return result;
    } catch (...) {
        throw;
    }
}
