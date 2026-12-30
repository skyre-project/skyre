// name: bnet::Mods::DownloadLists::~DownloadLists  // src: GUESS (confidence: low) (Tears down a two-level array container: calls element dtors and frees buffers via the global free hook, then zeroes the header)
// Tears down a two-level array container: calls element dtors and frees buffers via the global free hook, then zeroes the header.
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_141361000_v2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141361000_v2 {
    unsigned char _pad_0[0x8];
    void* end;                        // 08  src: GUESS (medium)
    void* capacityEnd;                        // 10  src: GUESS (medium)
    unsigned char _pad_18[0x30];
    char* itemsBegin;                        // 48  src: GUESS (medium)
    char* itemsEnd;                        // 50  src: GUESS (medium)
    void* itemsCapacityEnd;                        // 58  src: GUESS (medium)
};
static_assert(sizeof(Struct_141361000_v2) == 0x60, "Struct_141361000_v2 layout");
}

namespace {
// Struct_141361000_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141361000_a1 {
    char* begin;                        // 00  src: GUESS (medium)
    char* end;                        // 08  src: GUESS (medium)
    void* capacityEnd;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_141361000_a1) == 0x18, "Struct_141361000_a1 layout");
}
extern "C" void sub_141361130(void* p);
extern "C" long long DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void sub_141361000(Struct_141361000_a1* self) {
    Struct_141361000_v2* unk00 = (Struct_141361000_v2*)self->begin;
    if (!unk00)
        return;
    char* unk08 = self->end;
    if ((char*)unk00 != unk08) {
        do {
            if (unk00) {
                char* unk48 = unk00->itemsBegin;
                if (unk48) {
                    char* unk50 = unk00->itemsEnd;
                    if (unk48 != unk50) {
                        do {
                            if (unk48) {
                                sub_141361130(unk48 + 0xA8);
                                sub_141361130(unk48);
                            }
                            unk48 += 0x158;
                        } while (unk48 != unk50);
                        unk48 = unk00->itemsBegin;
                    }
                    if (g_bnet_ModDetails_dtor_pItem) {
                        if (g_bnet_ModDetails_dtor_ptr)
                            ((void (*)(void*))g_bnet_ModDetails_dtor_ptr)(unk48);
                    }
                    unk00->itemsBegin = nullptr;
                    unk00->itemsEnd = nullptr;
                    unk00->itemsCapacityEnd = 0;
                }
                if (*(void**)unk00) {
                    if (g_bnet_ModDetails_dtor_pItem) {
                        if (g_bnet_ModDetails_dtor_ptr)
                            ((void (*)(void*))g_bnet_ModDetails_dtor_ptr)(*(void**)unk00);
                    }
                    *(void**)unk00 = 0;
                    unk00->end = 0;
                    unk00->capacityEnd = 0;
                }
            }
            ++unk00;
        } while ((char*)unk00 != unk08);
        unk00 = (Struct_141361000_v2*)self->begin;
    }
    if (g_bnet_ModDetails_dtor_pItem) {
        if (g_bnet_ModDetails_dtor_ptr)
            ((void (*)(void*))g_bnet_ModDetails_dtor_ptr)(unk00);
    }
    self->begin = 0;
    self->end = 0;
    self->capacityEnd = 0;
}
