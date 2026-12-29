// name: bnet::Wallet::NewWalletRequest_14130fda0  // src: GUESS (confidence: medium) (allocates 0x23040 bytes and constructs the request with a new reference to the client and a flag)
// locals: src: GUESS (confidence: medium) (named from their use)
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_14130fda0_v9: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14130fda0_v9 {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
};
static_assert(sizeof(Struct_14130fda0_v9) == 0xC, "Struct_14130fda0_v9 layout");
}
// Allocates via IAT pointer, builds local ref-pair + flag record, forwards to sub_14139d100.
typedef void* (*AllocFn)(unsigned int);
extern "C" void* DAT_143356368;
extern "C" void* bnet_Wallet_BalanceRequest_ctor_9d100(void* a, void* b, void* c, void* d, void* e);  // 14139d100

struct PairRef {
    void* p;
    void* q;
};
struct FlagRec {
    char c;
    char f;
};

extern "C" void* sub_14130fda0(void** a1, void** a2, char* a3, void* contentType /* src: GUESS (medium) */) {
    void* r10 = ((AllocFn)g_bnet_ModDetails_dtor_pItem)(0x23040);
    Struct_14130fda0_v9* controlBlock = (Struct_14130fda0_v9*)a1[1];
    char ch = *a3;
    PairRef pairRef = {0, 0};
    FlagRec flagRec = {ch, 1};
    if (controlBlock) {
        _InterlockedIncrement((volatile long*)&controlBlock->unk08);
        controlBlock = (Struct_14130fda0_v9*)a1[1];
    }
    void* sessionObject = *a1;
    void* v13 = *a2;
    pairRef.q = controlBlock;
    pairRef.p = sessionObject;
    return bnet_Wallet_BalanceRequest_ctor_9d100(r10, &pairRef, v13, &flagRec, contentType);
}
