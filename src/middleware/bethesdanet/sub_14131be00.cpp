// name: bnet::Account::MakeSessionTask_14131be00  // src: GUESS (confidence: medium) (allocates 0x1B8 bytes, constructs the login task with its shared arguments and returns it with its deleter)
// locals: src: GUESS (confidence: medium) (named from their use)
// Reconstructed sub_14131be00
#include <stdint.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_14131be00_p5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14131be00_p5 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14131be00_p5) == 0x10, "Struct_14131be00_p5 layout");
}

extern "C" void* (*DAT_143356368)(size_t);
extern "C" void* bnet_ExternalLoginOperation_ctor(void* mem, void* sp, void* account, void* a4_val, void* a5_adj, void* list, void* callback);  // 1413c8ea0
extern "C" void* bnet_DeleteObject_1d570(void* a1);  // 14131d570

namespace {
struct Pair {
    uint64_t a;
    uint64_t b;
};
}

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void** sub_14131be00(void** out /* src: GUESS (low) */, uint64_t* sharedSession /* src: GUESS (low) */, void* account /* src: GUESS (medium) */, void** a4, char** adjustSlot /* src: GUESS (low) */, void* list /* src: GUESS (medium) */, void* callback /* src: GUESS (medium) */) {
    void* mem = g_bnet_ModDetails_dtor_pItem(0x1b8);
    uint64_t ref = sharedSession[1];
    Pair pair = {0, 0};
    Struct_14131be00_p5* extra = (Struct_14131be00_p5*)*adjustSlot;
    void* adj = extra ? (char*)&extra->unk08 : nullptr;
    if (ref) {
        _InterlockedIncrement((volatile long*)(ref + 8));
        ref = sharedSession[1];
    }
    pair.a = sharedSession[0];
    pair.b = ref;
    out[0] = bnet_ExternalLoginOperation_ctor(mem, &pair, account, *a4, adj, list, callback);
    out[1] = (void*)bnet_DeleteObject_1d570;
    return out;
}
