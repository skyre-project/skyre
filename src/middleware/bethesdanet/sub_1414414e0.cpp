// name: bnet::Catalog::ItemInfo::~ItemInfo  // src: GUESS (confidence: medium) (Clears a 0x1598-offset container: releases 0x70-byte element slots via DAT_143356370, then tail-calls bnet::Catalog::ItemDetails::~ItemDetails)
// Clears a 0x1598-offset container: releases 0x70-byte element slots via DAT_143356370, then tail-calls sub_141441dd0.
#include "global_names.h"  // global names

namespace {
// Struct_1414414e0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414414e0_a1 {
    unsigned char _pad_0[0x1598];
    unsigned char entries[0x20];        // 1598  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned long long inlineEntries;         // 15B8  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414414e0_a1) == 0x15C0, "Struct_1414414e0_a1 layout");
}
extern "C" long long bnet_Catalog_ItemDetails_dtor(void* self);  // 141441dd0
extern "C" void* std_Destroy_range_0x70_42b90(void* field, char* first, char* last);  // 141442b90
extern "C" unsigned long long DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" long long sub_1414414e0(Struct_1414414e0_a1* self /* src: GUESS (high) */) {
    if (!self)
        return 0;
    unsigned long long* p = (unsigned long long*)&self->entries;
    if (p[0] == p[1]) {
        unsigned long long i = 0;
        if (p[3]) {
            unsigned long long* e = &self->inlineEntries;
            do {
                if (e[0]) {
                    if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
                        ((void (*)(void*))g_bnet_ModDetails_dtor_ptr)((void*)e[0]);
                    e[0] = 0;
                    e[1] = 0;
                    e[2] = 0;
                }
                ++i;
                e += 14;
            } while (i < p[3]);
        }
    } else {
        std_Destroy_range_0x70_42b90(&self->entries, (char*)p[0], (char*)p[1]);
        p[1] = p[0];
    }
    p[3] = 0;
    if (p[0]) {
        std_Destroy_range_0x70_42b90(p, (char*)p[0], (char*)p[1]);
        if (g_bnet_ModDetails_dtor_pItem) {
            if (g_bnet_ModDetails_dtor_ptr)
                ((void (*)(void*))g_bnet_ModDetails_dtor_ptr)((void*)p[0]);
        }
        p[0] = 0;
        p[1] = 0;
        p[2] = 0;
    }
    return bnet_Catalog_ItemDetails_dtor(self);
}
