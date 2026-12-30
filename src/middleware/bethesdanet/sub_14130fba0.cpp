// name: bnet::Wallet::NewListWalletsRequest_14130fba0  // src: GUESS (confidence: medium) (allocates 0x23040 bytes and constructs the request with a new reference to the client)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14130fba0: allocate via IAT pointer, build a ref-counted pair on stack, forward to sub_14139f2e0.
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_14130fba0_v9: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14130fba0_v9 {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14130fba0_v9) == 0xC, "Struct_14130fba0_v9 layout");
}

extern "C" void* DAT_143356368;
extern "C" __int64 bnet_Wallet_ListWalletsRequest_ctor_9f2e0(void* alloc, void* pair, void* val, void* flag, __int64 contentType);  // 14139f2e0

namespace {
struct Pair16 {
    void* a;
    void* b;
};
}

extern "C" __int64 sub_14130fba0(Pair16* self, Pair16* src, unsigned char* flag, __int64 contentType /* src: GUESS (medium) */) {
    void* alloc = ((void* (*)(unsigned))g_bnet_ModDetails_dtor_pItem)(0x23040);
    unsigned char loc[2];
    loc[1] = flag[1];
    if (loc[1]) {
        loc[0] = flag[0];
        flag[1] = 0;
    }
    Pair16 pair = *src;
    Pair16 copy;
    copy.a = 0;
    copy.b = 0;
    Struct_14130fba0_v9* controlBlock = (Struct_14130fba0_v9*)self->b;
    if (controlBlock) {
        _InterlockedIncrement((volatile long*)&controlBlock->refCount);
        controlBlock = (Struct_14130fba0_v9*)self->b;
    }
    void* sessionObject = self->a;
    copy.b = controlBlock;
    copy.a = sessionObject;
    return bnet_Wallet_ListWalletsRequest_ctor_9f2e0(alloc, &copy, &pair, loc, contentType);
}
