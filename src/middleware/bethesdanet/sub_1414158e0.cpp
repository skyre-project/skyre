// name: bnet::Notifications::DeleteListSystemResponse_1414158e0  // src: GUESS (confidence: medium) (null-guarded init dispatch; clears +0x18, calls finalizer, then optional hook via DAT_143356370)
// sub_1414158e0: null-guarded init dispatch; clears +0x18, calls finalizer, then optional hook via DAT_143356370.
#include "global_names.h"  // global names
extern "C" void bnet_FixedVector_bnet_TransferEntry_Destroy_Inline(void*);  // 141416a80
extern "C" void std_vector_bnet_TransferEntry_clear(void*);  // 141417160
extern "C" void std_vector_dtor_f9c40(void*);  // 1412f9c40
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void sub_1414158e0(long long* entries /* src: GUESS (medium) */) {
    if (!entries) return;
    if (entries[0] == entries[1])
        bnet_FixedVector_bnet_TransferEntry_Destroy_Inline(entries);
    else
        std_vector_bnet_TransferEntry_clear(entries);
    entries[3] = 0;
    std_vector_dtor_f9c40(entries);
    if (g_bnet_ModDetails_dtor_pItem) {
        void (*f)(void*) = (void (*)(void*))g_bnet_ModDetails_dtor_ptr;
        if (f)
            f(entries);
    }
}
