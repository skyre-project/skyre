// name: bnet::Catalog::ItemParams::~ItemParams  // src: GUESS (confidence: low) (clears/releases the two owned pointer slots (+0x88, +0x10) via the free hook and resets flag bytes)
// sub_141336cd0: clears/releases the two owned pointer slots (+0x88, +0x10) via the free hook and resets flag bytes.
#include "global_names.h"  // global names

namespace {
// Struct_141336cd0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141336cd0_p {
    unsigned char _pad_0[0x10];
    void* unk10;                        // 10
    void* unk18;                        // 18
    void* unk20;                        // 20
    unsigned char _pad_28[0x60];
    void* unk88;                        // 88
    void* unk90;                        // 90
    void* unk98;                        // 98
};
static_assert(sizeof(Struct_141336cd0_p) == 0xA0, "Struct_141336cd0_p layout");
}
extern "C" void (*DAT_143356370)(void*);
extern "C" void* DAT_143356368;
extern "C" void sub_141336cd0(Struct_141336cd0_p* p) {
    try {
        if (((char*)p)[0xF1]) ((char*)p)[0xF1] = 0;
        if (((char*)p)[0xE8]) {
            void* v = p->unk88;
            if (v) {
                if (g_bnet_ModDetails_dtor_pItem) {
                    if (g_bnet_ModDetails_dtor_ptr) g_bnet_ModDetails_dtor_ptr(v);
                }
                p->unk88 = 0;
                p->unk90 = 0;
                p->unk98 = 0;
            }
            ((char*)p)[0xE8] = 0;
        }
        if (((char*)p)[0x80]) ((char*)p)[0x80] = 0;
        if (((char*)p)[0x70]) {
            void* v = p->unk10;
            if (v) {
                if (g_bnet_ModDetails_dtor_pItem) {
                    if (g_bnet_ModDetails_dtor_ptr) g_bnet_ModDetails_dtor_ptr(v);
                }
                p->unk10 = 0;
                p->unk18 = 0;
                p->unk20 = 0;
            }
            ((char*)p)[0x70] = 0;
        }
        if (((char*)p)[0x8]) ((char*)p)[0x8] = 0;
    } catch (...) {
        throw;
    }
}
