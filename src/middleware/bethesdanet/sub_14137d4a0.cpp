// name: bnet::Messages::MessagePart::~MessagePart  // src: GUESS (confidence: medium) (release four owned pointer triples in an object (guarded free-hook call, then zero))
// sub_14137d4a0: release four owned pointer triples in an object (guarded free-hook call, then zero).
#include "global_names.h"  // global names
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void sub_14137d4a0(void** item /* src: GUESS (medium) */) {
    void* v;
    v = item[0x120];
    if (v) {
        if (g_bnet_ModDetails_dtor_pItem) {
            if (g_bnet_ModDetails_dtor_ptr)
                ((void (*)(void*))g_bnet_ModDetails_dtor_ptr)(v);
        }
        item[0x120] = 0;
        item[0x121] = 0;
        item[0x122] = 0;
    }
    v = item[0x10C];
    if (v) {
        if (g_bnet_ModDetails_dtor_pItem) {
            if (g_bnet_ModDetails_dtor_ptr)
                ((void (*)(void*))g_bnet_ModDetails_dtor_ptr)(v);
        }
        item[0x10C] = 0;
        item[0x10D] = 0;
        item[0x10E] = 0;
    }
    v = item[0x104];
    if (v) {
        if (g_bnet_ModDetails_dtor_pItem) {
            if (g_bnet_ModDetails_dtor_ptr)
                ((void (*)(void*))g_bnet_ModDetails_dtor_ptr)(v);
        }
        item[0x104] = 0;
        item[0x105] = 0;
        item[0x106] = 0;
    }
    v = item[0];
    if (v) {
        if (g_bnet_ModDetails_dtor_pItem) {
            if (g_bnet_ModDetails_dtor_ptr)
                ((void (*)(void*))g_bnet_ModDetails_dtor_ptr)(v);
        }
        item[0] = 0;
        item[1] = 0;
        item[2] = 0;
    }
}
