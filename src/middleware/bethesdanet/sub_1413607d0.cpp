// name: bnet::Mods::DeleteDownloadsResponse_1413607d0  // src: GUESS (confidence: low) (destroys the part at +0x48, frees the text and the object)
#include "global_names.h"  // global names

namespace {
// Struct_1413607d0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413607d0_a1 {
    unsigned char _pad_0[0x48];
    unsigned char unk48[0x8];  // 48  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1413607d0_a1) == 0x50, "Struct_1413607d0_a1 layout");
}
extern "C" void sub_141361000(void* p);
extern "C" char DAT_143356368[];
extern "C" void* DAT_143356370;

extern "C" void* sub_1413607d0(Struct_1413607d0_a1* a1) {
    void* result = 0;
    if (a1) {
        try {
            sub_141361000(&a1->unk48);
            if (*(void**)a1) {
                if (*(void**)g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
                    ((void (*)(void*))g_bnet_ModDetails_dtor_ptr)(*(void**)a1);
                result = 0;
                *(void**)a1 = 0;
                ((void**)a1)[1] = 0;
                ((void**)a1)[2] = 0;
            }
            if (*(void**)g_bnet_ModDetails_dtor_pItem) {
                result = g_bnet_ModDetails_dtor_ptr;
                if (g_bnet_ModDetails_dtor_ptr)
                    return ((void* (*)(void*))g_bnet_ModDetails_dtor_ptr)(a1);
            }
        } catch (...) {
            throw;
        }
    }
    return result;
}
