// name: bnet::Mods::DownloadLists::~DownloadLists  // src: GUESS (confidence: low) (Tears down a two-level array container: calls element dtors and frees buffers via the global free hook, then zeroes the header)
// Tears down a two-level array container: calls element dtors and frees buffers via the global free hook, then zeroes the header.
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_141361000_v2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141361000_v2 {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
    void* unk10;                        // 10
    unsigned char _pad_18[0x30];
    char* unk48;                        // 48
    char* unk50;                        // 50
    void* unk58;                        // 58
};
static_assert(sizeof(Struct_141361000_v2) == 0x60, "Struct_141361000_v2 layout");
}

namespace {
// Struct_141361000_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141361000_a1 {
    char* unk00;                        // 00
    char* unk08;                        // 08
    void* unk10;                        // 10
};
static_assert(sizeof(Struct_141361000_a1) == 0x18, "Struct_141361000_a1 layout");
}
extern "C" void sub_141361130(void* p);
extern "C" long long DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void sub_141361000(Struct_141361000_a1* self) {
    Struct_141361000_v2* unk00 = (Struct_141361000_v2*)self->unk00;
    if (!unk00)
        return;
    char* unk08 = self->unk08;
    if ((char*)unk00 != unk08) {
        do {
            if (unk00) {
                char* unk48 = unk00->unk48;
                if (unk48) {
                    char* unk50 = unk00->unk50;
                    if (unk48 != unk50) {
                        do {
                            if (unk48) {
                                sub_141361130(unk48 + 0xA8);
                                sub_141361130(unk48);
                            }
                            unk48 += 0x158;
                        } while (unk48 != unk50);
                        unk48 = unk00->unk48;
                    }
                    if (g_bnet_ModDetails_dtor_pItem) {
                        if (g_bnet_ModDetails_dtor_ptr)
                            ((void (*)(void*))g_bnet_ModDetails_dtor_ptr)(unk48);
                    }
                    unk00->unk48 = nullptr;
                    unk00->unk50 = nullptr;
                    unk00->unk58 = 0;
                }
                if (*(void**)unk00) {
                    if (g_bnet_ModDetails_dtor_pItem) {
                        if (g_bnet_ModDetails_dtor_ptr)
                            ((void (*)(void*))g_bnet_ModDetails_dtor_ptr)(*(void**)unk00);
                    }
                    *(void**)unk00 = 0;
                    unk00->unk08 = 0;
                    unk00->unk10 = 0;
                }
            }
            ++unk00;
        } while ((char*)unk00 != unk08);
        unk00 = (Struct_141361000_v2*)self->unk00;
    }
    if (g_bnet_ModDetails_dtor_pItem) {
        if (g_bnet_ModDetails_dtor_ptr)
            ((void (*)(void*))g_bnet_ModDetails_dtor_ptr)(unk00);
    }
    self->unk00 = 0;
    self->unk08 = 0;
    self->unk10 = 0;
}
