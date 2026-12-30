// name: bnet::AuthInfo::~AuthInfo  // src: GUESS (confidence: medium) (vtable reset and release of two owned pointers via global free hook (dtor-like))
// sub_14131abb0: vtable reset and release of two owned pointers via global free hook (dtor-like)
#include "global_names.h"  // global names

namespace {
// Struct_14131abb0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14131abb0_p {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    void* unk10;                        // 10
    void* unk18;                        // 18
    void* unk20;                        // 20
    unsigned char _pad_28[0x408];
    void* unk430;                       // 430
    void* unk438;                       // 438
    void* unk440;                       // 440
};
static_assert(sizeof(Struct_14131abb0_p) == 0x448, "Struct_14131abb0_p layout");
}
extern "C" long long DAT_143356368;
extern "C" void (*DAT_143356370)(void*);
extern "C" char DAT_141aea358[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_14131abb0(Struct_14131abb0_p* p) {
    void* result = bnet_ExternalAuthInfo_vftable;
    try {
        p->unk00 = bnet_ExternalAuthInfo_vftable;
        void* buffer = p->unk430;
        if (buffer) {
            if (g_bnet_ModDetails_dtor_pItem) {
                result = (void*)g_bnet_ModDetails_dtor_ptr;
                if (g_bnet_ModDetails_dtor_ptr)
                    g_bnet_ModDetails_dtor_ptr(buffer);
            }
            p->unk430 = 0;
            p->unk438 = 0;
            p->unk440 = 0;
        }
        void* heldBuffer = p->unk10;
        if (heldBuffer) {
            if (g_bnet_ModDetails_dtor_pItem) {
                result = (void*)g_bnet_ModDetails_dtor_ptr;
                if (g_bnet_ModDetails_dtor_ptr)
                    g_bnet_ModDetails_dtor_ptr(heldBuffer);
            }
            p->unk10 = 0;
            p->unk18 = 0;
            p->unk20 = 0;
        }
    } catch (...) {
        throw;
    }
    return result;
}
