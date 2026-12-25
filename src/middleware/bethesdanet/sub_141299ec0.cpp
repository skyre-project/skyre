// name: bnet::ReleaseNoteRequestData::~ReleaseNoteRequestData  // src: GUESS (confidence: medium) (Releases owned resources at this+0x198 (via global free hook), bnet::Buffer::Close at this+0x128, and owned block at this+0)
// Releases owned resources at this+0x198 (via global free hook), sub_14126dff0 at this+0x128, and owned block at this+0.
#include "global_names.h"  // global names

namespace {
// Struct_141299ec0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141299ec0_a1 {
    void* unk00;                        // 00
    void* unk08;                        // 08
    void* unk10;                        // 10
    unsigned char _pad_18[0x108];
    unsigned char unk120;  // 120
    unsigned char _pad_121[0x7];
    unsigned char unk128[0x68];         // 128  src: SHAPE (embedded object: address only)
    unsigned char unk190;               // 190
    unsigned char _pad_191[0x7];
    void* unk198;                       // 198
    void* unk1A0;                       // 1A0
    void* unk1A8;                       // 1A8
    unsigned char _pad_1B0[0x28];
    unsigned char unk1D8;  // 1D8
    unsigned char _pad_1D9[0xB];
    unsigned char unk1E4;  // 1E4
    unsigned char _pad_1E5[0x3];
};
static_assert(sizeof(Struct_141299ec0_a1) == 0x1E8, "Struct_141299ec0_a1 layout");
}
extern "C" void bnet_Buffer_Close_6dff0(void* p);  // 14126dff0
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void sub_141299ec0(Struct_141299ec0_a1* a1) {
    if (a1->unk1E4)
        a1->unk1E4 = 0;
    if (a1->unk1D8) {
        void* v2 = a1->unk198;
        if (v2) {
            if (g_bnet_ModDetails_dtor_pItem) {
                if (g_bnet_ModDetails_dtor_ptr)
                    ((void (*)(void*))g_bnet_ModDetails_dtor_ptr)(v2);
            }
            a1->unk198 = 0;
            a1->unk1A0 = 0;
            a1->unk1A8 = 0;
        }
        a1->unk1D8 = 0;
    }
    if (a1->unk190) {
        bnet_Buffer_Close_6dff0(&a1->unk128);
        a1->unk190 = 0;
    }
    if (a1->unk120) {
        if (a1->unk00) {
            if (g_bnet_ModDetails_dtor_pItem) {
                if (g_bnet_ModDetails_dtor_ptr)
                    ((void (*)(void*))g_bnet_ModDetails_dtor_ptr)(a1->unk00);
            }
            a1->unk00 = 0;
            a1->unk08 = 0;
            a1->unk10 = 0;
        }
        a1->unk120 = 0;
    }
}
