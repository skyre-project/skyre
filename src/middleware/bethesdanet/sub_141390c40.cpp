// name: bnet::SmallVector<bnet::OwnedPointer>::~SmallVector  // src: GUESS (confidence: medium) (container release (teardown callee by begin==end, size clear, optional free hook, null triple))
// sub_141390c40: container release (teardown callee by begin==end, size clear, optional free hook, null triple)
#include "global_names.h"  // global names
extern "C" void bnet_SmallVector_DestroyInline30_93de0(void*);  // 141393de0
extern "C" void std_vector_0x20_clear(void*);  // 141309440
extern "C" void std_Destroy_range_0x20(void*, void*, void*);  // 1413093e0
extern "C" long long DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void sub_141390c40(__int64* a1) {
    if (*a1 == a1[1])
        bnet_SmallVector_DestroyInline30_93de0(a1);
    else
        std_vector_0x20_clear(a1);
    a1[3] = 0;
    if (*a1) {
        std_Destroy_range_0x20(a1, (void*)*a1, (void*)a1[1]);
        if (g_bnet_ModDetails_dtor_pItem) {
            if (g_bnet_ModDetails_dtor_ptr)
                ((void (*)(void*))g_bnet_ModDetails_dtor_ptr)((void*)*a1);
        }
        *a1 = 0;
        a1[1] = 0;
        a1[2] = 0;
    }
}
