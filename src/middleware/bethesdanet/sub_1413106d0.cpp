// name: bnet::Wallet::NewServerlessDebitRequest_1413106d0  // src: GUESS (confidence: medium) (allocates 0x23040 bytes and constructs the request; class from the error texts of its answer handler)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1413106d0: allocates 0x23040-byte object, snapshots shared-ptr pair from a1 (with refcount bump), forwards to sub_1413a38e0.
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" __int64 WalletDebitRequest_ctor(void* out, void* pair, __int64 a, __int64 b, void* flag, __int64 c);  // 1413a38e0
extern "C" char DAT_143356368[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" __int64 sub_1413106d0(__int64* sharedSession /* src: GUESS (medium) */, __int64* amountRef /* src: GUESS (medium) */, __int64* currencyRef /* src: GUESS (medium) */, char* flagSlot /* src: GUESS (medium) */, __int64 callback /* src: GUESS (medium) */) {
    void* alloc = (*(void* (**)(unsigned int))g_bnet_ModDetails_dtor_pItem)(0x23040);
    char flag = flagSlot[1];
    char loc[2];
    loc[1] = flag;
    if (flag) {
        loc[0] = flagSlot[0];
        flagSlot[1] = 0;
    }
    __int64 session[2];
    _mm_storeu_si128((__m128i*)session, _mm_setzero_si128());
    __int64 controlBlock = sharedSession[1];
    if (controlBlock) {
        _InterlockedIncrement((volatile long*)(controlBlock + 8));
        controlBlock = sharedSession[1];
    }
    __int64 currencyId = *currencyRef;
    __int64 amount = *amountRef;
    session[0] = *sharedSession;
    session[1] = controlBlock;
    return WalletDebitRequest_ctor(alloc, session, amount, currencyId, loc, callback);
}
