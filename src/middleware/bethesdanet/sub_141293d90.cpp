// name: bnet::DownloadInfo::~DownloadInfo  // src: GUESS (confidence: medium) (releases three owned slots (a1[0x15..0x17], a1[0xC..0xE], a1[0..2]) via global free hook, zeroing each)
// sub_141293d90: releases three owned slots (a1[0x15..0x17], a1[0xC..0xE], a1[0..2]) via global free hook, zeroing each.
#include "global_names.h"  // global names
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void sub_141293d90(void** self /* src: GUESS (medium) */) {
    void* v = self[0x15];
    if (v) {
        if (g_bnet_ModDetails_dtor_pItem) {
            if (g_bnet_ModDetails_dtor_ptr)
                ((void (*)(void*))g_bnet_ModDetails_dtor_ptr)(v);
        }
        self[0x15] = 0;
        self[0x16] = 0;
        self[0x17] = 0;
    }
    v = self[0xC];
    if (v) {
        if (g_bnet_ModDetails_dtor_pItem) {
            if (g_bnet_ModDetails_dtor_ptr)
                ((void (*)(void*))g_bnet_ModDetails_dtor_ptr)(v);
        }
        self[0xC] = 0;
        self[0xD] = 0;
        self[0xE] = 0;
    }
    v = self[0];
    if (v) {
        if (g_bnet_ModDetails_dtor_pItem) {
            if (g_bnet_ModDetails_dtor_ptr)
                ((void (*)(void*))g_bnet_ModDetails_dtor_ptr)(v);
        }
        self[0] = 0;
        self[1] = 0;
        self[2] = 0;
    }
}
