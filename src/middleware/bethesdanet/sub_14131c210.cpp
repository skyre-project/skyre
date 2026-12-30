// name: bnet::Account::MakeSessionTask_14131c210  // src: GUESS (confidence: medium) (allocates 0x1B8 bytes, constructs the login task with its shared arguments and returns it with its deleter)
// locals: src: GUESS (confidence: medium) (named from their use)
// Reconstructed sub_14131c210
#include <stdint.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_14131c210_p5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14131c210_p5 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14131c210_p5) == 0x10, "Struct_14131c210_p5 layout");
}

extern "C" void* (*DAT_143356368)(size_t);
extern "C" void* bnet_GameAccountLinkResolveOperation_ctor(void* mem, void* sp2, void* sp3, void* sp4, void* a5_adj, void* list, void* callback);  // 1413c6ca0
extern "C" void* bnet_DeleteObject_1d670(void* p);  // 14131d670

namespace {
struct Pair {
    uint64_t a;
    uint64_t b;
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void** sub_14131c210(void** out /* src: GUESS (medium) */, uint64_t* sharedSession /* src: GUESS (medium) */, uint64_t* gameSessionRef /* src: GUESS (medium) */, uint64_t* accountRef /* src: GUESS (medium) */, char** adjustSlot /* src: GUESS (medium) */, void* list /* src: GUESS (medium) */, void* callback /* src: GUESS (medium) */) {
    void* mem = g_bnet_ModDetails_dtor_pItem(0x1b8);
    uint64_t ref4 = accountRef[1];
    Pair pair = {0, 0};
    Struct_14131c210_p5* extra = (Struct_14131c210_p5*)*adjustSlot;
    void* adj = extra ? (char*)&extra->unk08 : nullptr;
    if (ref4) {
        _InterlockedIncrement((volatile long*)(ref4 + 8));
        ref4 = accountRef[1];
    }
    uint64_t val4 = accountRef[0];
    pair.b = ref4;
    uint64_t ref3 = gameSessionRef[1];
    pair.a = val4;

    Pair gameSession = {0, 0};
    if (ref3) {
        _InterlockedIncrement((volatile long*)(ref3 + 8));
        ref3 = gameSessionRef[1];
    }
    uint64_t val3 = gameSessionRef[0];
    gameSession.b = ref3;
    uint64_t ref2 = sharedSession[1];
    gameSession.a = val3;

    Pair copy = {0, 0};
    if (ref2) {
        _InterlockedIncrement((volatile long*)(ref2 + 8));
        ref2 = sharedSession[1];
    }
    copy.a = sharedSession[0];
    copy.b = ref2;

    out[0] = bnet_GameAccountLinkResolveOperation_ctor(mem, &copy, &gameSession, &pair, adj, list, callback);
    out[1] = (void*)bnet_DeleteObject_1d670;
    return out;
}
