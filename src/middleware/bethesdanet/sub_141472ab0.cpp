// name: bnet::ThreeTexts::~ThreeTexts_141472ab0  // src: GUESS (confidence: medium) (Releases three owned blocks (+0x68, +0x30, +0x0) via the global free hook, zeroing their slots)
// Releases three owned blocks (+0x68, +0x30, +0x0) via the global free hook, zeroing their slots.
#include "global_names.h"  // global names
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void sub_141472ab0(void** self /* src: GUESS (high) */) {
    if (!self)
        return;
    void* p = self[0xD];
    if (p) {
        if (g_bnet_ModDetails_dtor_pItem) {
            if (g_bnet_ModDetails_dtor_ptr)
                ((void (*)(void*))g_bnet_ModDetails_dtor_ptr)(p);
        }
        self[0xD] = 0;
        self[0xE] = 0;
        self[0xF] = 0;
    }
    p = self[6];
    if (p) {
        if (g_bnet_ModDetails_dtor_pItem) {
            if (g_bnet_ModDetails_dtor_ptr)
                ((void (*)(void*))g_bnet_ModDetails_dtor_ptr)(p);
        }
        self[6] = 0;
        self[7] = 0;
        self[8] = 0;
    }
    p = self[0];
    if (p) {
        if (g_bnet_ModDetails_dtor_pItem) {
            if (g_bnet_ModDetails_dtor_ptr)
                ((void (*)(void*))g_bnet_ModDetails_dtor_ptr)(p);
        }
        self[0] = 0;
        self[1] = 0;
        self[2] = 0;
    }
}
