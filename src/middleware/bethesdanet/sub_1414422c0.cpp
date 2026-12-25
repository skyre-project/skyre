// name: bnet::Catalog::TwoTexts::~TwoTexts  // src: GUESS (confidence: low) (frees the strings at +0x48 and +0 and clears them)
#include "global_names.h"  // global names
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_1414422c0(void* self, char flags) {
    void** p = (void**)self;
    if (p[9]) {
        if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
            ((void (*)(void*))g_bnet_ModDetails_dtor_ptr)(p[9]);
        p[9] = 0;
        p[10] = 0;
        p[11] = 0;
    }
    if (p[0]) {
        if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
            ((void (*)(void*))g_bnet_ModDetails_dtor_ptr)(p[0]);
        p[0] = 0;
        p[1] = 0;
        p[2] = 0;
    }
    if (flags & 1)
        ((void* (*)(void*, unsigned))operator_delete_sized)(self, 0x1f8);
    return self;
}
