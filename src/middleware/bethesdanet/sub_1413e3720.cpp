// name: bnet::BlockAllocator::`scalar deleting destructor'_0x20  // src: GUESS (confidence: medium) (class dtor-style thunk; sets vptrs, calls guarded fn-ptr on member, optional free(this,0x20))
// sub_1413e3720: class dtor-style thunk; sets vptrs, calls guarded fn-ptr on member, optional free(this,0x20).
#include "global_names.h"  // global names
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" char DAT_141b0d0c8[];
extern "C" char DAT_141af1a50[];
extern "C" void* DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

extern "C" void** sub_1413e3720(void** a1, char a2) {
    try {
        *a1 = bnet_FreeLessHeap_vftable;
        if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
            g_bnet_ModDetails_dtor_ptr(a1[1]);
        *a1 = bnet_impl_IPool_vftable;
        if (a2 & 1)
            ((void (*)(void*, int))operator_delete_sized)(a1, 0x20);
    } catch (...) {
        throw;
    }
    return a1;
}
