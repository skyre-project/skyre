// name: bnet::Mods::MediaUploadParams::~MediaUploadParams  // src: GUESS (confidence: low) (release two hooked-free pointer slots (+0x120 and +0x0) and zero their fields)
// sub_1413647d0: release two hooked-free pointer slots (+0x120 and +0x0) and zero their fields.
#include "global_names.h"  // global names

namespace {
// Struct_1413647d0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413647d0_p {
    void* unk00;                        // 00
    void* unk08;                        // 08
    void* unk10;                        // 10
    unsigned char _pad_18[0x108];
    void* unk120;                       // 120
    void* unk128;                       // 128
    void* unk130;                       // 130
};
static_assert(sizeof(Struct_1413647d0_p) == 0x138, "Struct_1413647d0_p layout");
}
extern "C" void* DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

extern "C" void sub_1413647d0(Struct_1413647d0_p* p) {
    try {
        void* v = p->unk120;
        if (v) {
            if (g_bnet_ModDetails_dtor_pItem) {
                void (*f)(void*) = g_bnet_ModDetails_dtor_ptr;
                if (f) f(v);
            }
            p->unk120 = 0;
            p->unk128 = 0;
            p->unk130 = 0;
        }
        void* w = p->unk00;
        if (w) {
            if (g_bnet_ModDetails_dtor_pItem) {
                void (*f)(void*) = g_bnet_ModDetails_dtor_ptr;
                if (f) f(w);
            }
            p->unk00 = 0;
            p->unk08 = 0;
            p->unk10 = 0;
        }
    } catch (...) {
        throw;
    }
}
