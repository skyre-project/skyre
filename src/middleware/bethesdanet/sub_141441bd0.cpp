// name: std::vector<bnet::Catalog::ContentItem>::~vector  // src: GUESS (confidence: medium) (Tears down an array of 0x1938-byte records held in a1[0..1]; frees sub-buffers via the hook at DAT_143356370, then zeroes a1)
// locals: src: GUESS (confidence: medium) (named from their use)
// Tears down an array of 0x1938-byte records held in a1[0..1]; frees sub-buffers via the hook at DAT_143356370, then zeroes a1.
#include "global_names.h"  // global names

namespace {
// Struct_141441bd0_v4_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141441bd0_v4_2 {
    unsigned char _pad_0[0x20];
    unsigned char inlineItems[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141441bd0_v4_2) == 0x28, "Struct_141441bd0_v4_2 layout");
}

namespace {
// Struct_141441bd0_v4: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_141441bd0_v4 {
    unsigned char _pad_0[0x8];
    void* end;                        // 08  src: GUESS (medium)
    void* capacityEnd;                        // 10  src: GUESS (medium)
    unsigned char inlineCount[0x8];           // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_20[0x1918];
};
static_assert(sizeof(Struct_141441bd0_v4) == 0x1938, "Struct_141441bd0_v4 layout");
}

namespace {
// Struct_141441bd0_v6: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_141441bd0_v6 {
    unsigned char _pad_0[0x8];
    void* end;                        // 08  src: GUESS (medium)
    void* capacityEnd;                        // 10  src: GUESS (medium)
    unsigned char _pad_18[0x58];
};
static_assert(sizeof(Struct_141441bd0_v6) == 0x70, "Struct_141441bd0_v6 layout");
}
extern "C" void* DAT_143356368;
extern "C" void (*DAT_143356370)(void*);
extern "C" void bnet_Catalog_ItemDetails_dtor(void*);  // 141441dd0
extern "C" void std_Destroy_range_0x70_42b90(void*, void*, void*);  // 141442b90

extern "C" void sub_141441bd0(void** self) {
    char* cursor = (char*)self[0];
    if (!cursor)
        return;
    char* lastItem = (char*)self[1];
    if (cursor != lastItem) {
        Struct_141441bd0_v4* dstCursor = (Struct_141441bd0_v4*)(cursor + 0x1598);
        do {
            if (cursor) {
                void* b = *(void**)dstCursor;
                void* e = dstCursor->end;
                if (b == e) {
                    size_t i = 0;
                    if (*(size_t*)dstCursor->inlineCount) {
                        Struct_141441bd0_v6* unk20 = (Struct_141441bd0_v6*)((Struct_141441bd0_v4_2*)dstCursor)->inlineItems;
                        do {
                            if (*(void**)unk20) {
                                if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
                                    g_bnet_ModDetails_dtor_ptr(*(void**)unk20);
                                *(void**)unk20 = 0;
                                unk20->end = 0;
                                unk20->capacityEnd = 0;
                            }
                            ++i;
                            ++unk20;
                        } while (i < *(size_t*)dstCursor->inlineCount);
                    }
                } else {
                    std_Destroy_range_0x70_42b90(dstCursor, b, e);
                    dstCursor->end = *(void**)dstCursor;
                }
                *(size_t*)dstCursor->inlineCount = 0;
                if (*(void**)dstCursor) {
                    std_Destroy_range_0x70_42b90(dstCursor, *(void**)dstCursor, dstCursor->end);
                    if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
                        g_bnet_ModDetails_dtor_ptr(*(void**)dstCursor);
                    *(void**)dstCursor = 0;
                    dstCursor->end = 0;
                    dstCursor->capacityEnd = 0;
                }
                bnet_Catalog_ItemDetails_dtor(cursor);
            }
            cursor += 0x1938;
            ++dstCursor;
        } while (cursor != lastItem);
        cursor = (char*)self[0];
    }
    if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
        g_bnet_ModDetails_dtor_ptr(cursor);
    self[0] = 0;
    self[1] = 0;
    self[2] = 0;
}
