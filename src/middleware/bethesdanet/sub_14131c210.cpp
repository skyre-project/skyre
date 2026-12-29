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

extern "C" void** sub_14131c210(void** a1, uint64_t* a2, uint64_t* a3, uint64_t* a4, char** a5, void* list /* src: GUESS (medium) */, void* callback /* src: GUESS (medium) */) {
    void* mem = g_bnet_ModDetails_dtor_pItem(0x1b8);
    uint64_t ref4 = a4[1];
    Pair pair = {0, 0};
    Struct_14131c210_p5* p5 = (Struct_14131c210_p5*)*a5;
    void* adj = p5 ? (char*)&p5->unk08 : nullptr;
    if (ref4) {
        _InterlockedIncrement((volatile long*)(ref4 + 8));
        ref4 = a4[1];
    }
    uint64_t val4 = a4[0];
    pair.b = ref4;
    uint64_t ref3 = a3[1];
    pair.a = val4;

    Pair gameSession = {0, 0};
    if (ref3) {
        _InterlockedIncrement((volatile long*)(ref3 + 8));
        ref3 = a3[1];
    }
    uint64_t val3 = a3[0];
    gameSession.b = ref3;
    uint64_t ref2 = a2[1];
    gameSession.a = val3;

    Pair copy = {0, 0};
    if (ref2) {
        _InterlockedIncrement((volatile long*)(ref2 + 8));
        ref2 = a2[1];
    }
    copy.a = a2[0];
    copy.b = ref2;

    a1[0] = bnet_GameAccountLinkResolveOperation_ctor(mem, &copy, &gameSession, &pair, adj, list, callback);
    a1[1] = (void*)bnet_DeleteObject_1d670;
    return a1;
}
