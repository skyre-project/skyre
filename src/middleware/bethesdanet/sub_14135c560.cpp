// name: bnet::Mods::UploadStatusResponse::~UploadStatusResponse  // src: GUESS (confidence: medium) (releases and zeroes owned pointer slots of a1 (via DAT_143356370 deleter), then calls bnet::Buffer::Close on a1+0x280)
// sub_14135c560: releases and zeroes owned pointer slots of a1 (via DAT_143356370 deleter), then calls sub_14126dff0 on a1+0x280.
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" void* DAT_143356368;
extern "C" void (*DAT_143356370)(void*);
extern "C" void bnet_Buffer_Close_6dff0(void*);  // 14126dff0

namespace {
__forceinline void ReleaseSlot(char* a1, unsigned off) {
    void* p = *(void**)(a1 + off);
    if (p) {
        if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) g_bnet_ModDetails_dtor_ptr(p);
        *(void**)(a1 + off) = 0;
        *(void**)(a1 + off + 8) = 0;
        *(void**)(a1 + off + 16) = 0;
    }
}
}

extern "C" void sub_14135c560(char* self /* src: GUESS (medium) */) {
    ReleaseSlot(self, 0x338);
    ReleaseSlot(self, 0x2f0);
    bnet_Buffer_Close_6dff0(self + 0x280);
    ReleaseSlot(self, 0x240);
    ReleaseSlot(self, 0x1e0);
    ReleaseSlot(self, 0x180);
    ReleaseSlot(self, 0x120);
    ReleaseSlot(self, 0x0);
}
