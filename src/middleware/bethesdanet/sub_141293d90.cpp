// name: bnet::DownloadInfo::~DownloadInfo  // src: GUESS (confidence: medium) (releases three owned slots (a1[0x15..0x17], a1[0xC..0xE], a1[0..2]) via global free hook, zeroing each)
// sub_141293d90: releases three owned slots (a1[0x15..0x17], a1[0xC..0xE], a1[0..2]) via global free hook, zeroing each.
#include "global_names.h"  // global names
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void sub_141293d90(void** a1) {
    void* v = a1[0x15];
    if (v) {
        if (g_bnet_ModDetails_dtor_pItem) {
            if (g_bnet_ModDetails_dtor_ptr)
                ((void (*)(void*))g_bnet_ModDetails_dtor_ptr)(v);
        }
        a1[0x15] = 0;
        a1[0x16] = 0;
        a1[0x17] = 0;
    }
    v = a1[0xC];
    if (v) {
        if (g_bnet_ModDetails_dtor_pItem) {
            if (g_bnet_ModDetails_dtor_ptr)
                ((void (*)(void*))g_bnet_ModDetails_dtor_ptr)(v);
        }
        a1[0xC] = 0;
        a1[0xD] = 0;
        a1[0xE] = 0;
    }
    v = a1[0];
    if (v) {
        if (g_bnet_ModDetails_dtor_pItem) {
            if (g_bnet_ModDetails_dtor_ptr)
                ((void (*)(void*))g_bnet_ModDetails_dtor_ptr)(v);
        }
        a1[0] = 0;
        a1[1] = 0;
        a1[2] = 0;
    }
}
