// name: bnet::BlockAllocator::~BlockAllocator  // src: GUESS (confidence: medium) (sets vtable to 0x141b0d0c8, optionally calls cleanup hook on a1[1], then sets base vtable 0x141af1a50)
// sub_1413e3640: sets vtable to 0x141b0d0c8, optionally calls cleanup hook on a1[1], then sets base vtable 0x141af1a50.
#include "global_names.h"  // global names
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;
extern "C" char DAT_141b0d0c8[];
extern "C" char DAT_141af1a50[];

extern "C" void** sub_1413e3640(void** self /* src: GUESS (high) */) noexcept {
    self[0] = bnet_FreeLessHeap_vftable;
    if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
        ((void (*)(void*))g_bnet_ModDetails_dtor_ptr)(self[1]);
        self[0] = bnet_impl_IPool_vftable;
        return (void**)bnet_impl_IPool_vftable;
    }
    self[0] = bnet_impl_IPool_vftable;
    return (void**)bnet_impl_IPool_vftable;
}
