// name: bnet::BlockAllocator::`scalar deleting destructor'_0x30  // src: GUESS (confidence: medium) (Deleting dtor for a two-vtable object: runs guarded callback at +0x10, resets vptrs, conditionally frees (size 0x30))
// Deleting dtor for a two-vtable object: runs guarded callback at +0x10, resets vptrs, conditionally frees (size 0x30).
#include <windows.h>
#include "global_names.h"  // global names
extern "C" char DAT_141b0d0c8[];
extern "C" char DAT_141af1a50[];
extern "C" char DAT_143356368[];
extern "C" char DAT_143356370[];
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void** sub_1413e36a0(void** self /* src: GUESS (medium) */, unsigned flags /* src: GUESS (medium) */) noexcept {
    self[1] = bnet_FreeLessHeap_vftable;
    if (*(void**)g_bnet_ModDetails_dtor_pItem && *(void**)g_bnet_ModDetails_dtor_ptr)
        ((void (*)(void*)) * (void**)g_bnet_ModDetails_dtor_ptr)(self[2]);
    self[1] = bnet_impl_IPool_vftable;
    *self = bnet_impl_IPool_vftable;
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(self, 0x30);
    return self;
}
