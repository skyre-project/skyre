// name: bnet::Catalog::DeleteContentsResponse_1414412c0  // src: GUESS (confidence: medium) (frees the lists of the answer and the object)
// sub_1414412c0: cloned from sub_141441380 (same instruction shape; address references re-pointed by shapeclone.py)
#include "global_names.h"  // global names

namespace {
// Struct_1414412c0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414412c0_p {
    void* unk00;                        // 00
    void* unk08;                        // 08
    void* unk10;                        // 10
    unsigned char _pad_18[0x58];
    void* unk70;                        // 70
    void* unk78;                        // 78
    void* unk80;                        // 80
    unsigned char _pad_88[0x808];
    unsigned char unk890[0x18];         // 890  src: SHAPE (embedded object: address only)
    unsigned char contentItems[0x8];          // 8A8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1414412c0_p) == 0x8B0, "Struct_1414412c0_p layout");
}
extern "C" void std_vector_bnet_Catalog_ContentItem_dtor(void* p);  // 141441bd0
extern "C" void std_vector_dtor_41d40(void* p);  // 141441d40
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

// Tears down a 0x8a8+ object: releases members at +0x8a8/+0x890, frees the buffers at +0x70 and +0x0, then frees self.
extern "C" void sub_1414412c0(Struct_1414412c0_p* p) {
    if (!p) return;
    std_vector_bnet_Catalog_ContentItem_dtor(&p->contentItems);
    std_vector_dtor_41d40(&p->unk890);
    void* v = p->unk70;
    if (v) {
        if (g_bnet_ModDetails_dtor_pItem) {
            void* fn = g_bnet_ModDetails_dtor_ptr;
            if (fn) ((void (*)(void*))fn)(v);
        }
        p->unk70 = 0;
        p->unk78 = 0;
        p->unk80 = 0;
    }
    void* b = p->unk00;
    if (b) {
        if (g_bnet_ModDetails_dtor_pItem) {
            void* fn = g_bnet_ModDetails_dtor_ptr;
            if (fn) ((void (*)(void*))fn)(b);
        }
        p->unk00 = 0;
        p->unk08 = 0;
        p->unk10 = 0;
    }
    if (g_bnet_ModDetails_dtor_pItem) {
        void* fn = g_bnet_ModDetails_dtor_ptr;
        if (fn) ((void (*)(void*))fn)(p);
    }
}
