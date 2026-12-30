// name: bnet::LibrarySettings::~LibrarySettings  // src: GUESS (confidence: medium) (call member dtor-like helper at +0x1878, optional indirect hook, clear flags at +0x440/+0x428/+0x418)
// sub_1412f9da0: call member dtor-like helper at +0x1878, optional indirect hook, clear flags at +0x440/+0x428/+0x418
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1412f9da0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412f9da0_a1 {
    unsigned char _pad_0[0x418];
    char unk418;  // 418
    unsigned char _pad_419[0xF];
    char unk428;  // 428
    unsigned char _pad_429[0x17];
    long long unk440;  // 440
    unsigned char _pad_448[0x1430];
    void* tree;  // 1878  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412f9da0_a1) == 0x1880, "Struct_1412f9da0_a1 layout");
}

extern "C" void* std_Tree_clear_ff980(void*);  // 1412ff980
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void* sub_1412f9da0(Struct_1412f9da0_a1* self /* src: GUESS (medium) */) {
    void* result;
    try {
        result = std_Tree_clear_ff980(&self->tree);
        if (g_bnet_ModDetails_dtor_pItem) {
            result = g_bnet_ModDetails_dtor_ptr;
            if (result)
                result = ((void* (*)(void*))result)(self->tree);
        }
        self->unk440 = 0;
        if (self->unk428)
            self->unk428 = 0;
        if (self->unk418)
            self->unk418 = 0;
    } catch (...) {
        throw;
    }
    return result;
}
