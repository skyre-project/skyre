// name: bnet::Wallet::NewServerlessCreditRequest_141310410  // src: GUESS (confidence: medium) (allocates 0x23040 bytes and constructs the request; class from the error texts of its answer handler)
// locals: src: GUESS (confidence: medium) (named from their use)
// Snapshot a1 (refcount bump), hand a4 byte to a callee along with an alloc-tag pointer.
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include "global_names.h"  // global names

extern "C" void* (*DAT_143356368)(unsigned int);
extern "C" long long bnet_Wallet_ServerlessCreditRequest_ctor_a2990(void* a, void* b, long long c, long long d, char* e, long long f);  // 1413a2990

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_141310410(long long* sharedSession /* src: GUESS (medium) */, long long* walletRef /* src: GUESS (medium) */, long long* amountRef /* src: GUESS (medium) */, char* flagSlot /* src: GUESS (medium) */, long long source /* src: GUESS (medium) */) {
    void* memory = g_bnet_ModDetails_dtor_pItem(0x23040);
    unsigned char flag = flagSlot[1];
    char ch;
    if (flag) {
        ch = flagSlot[0];
        flagSlot[1] = 0;
    }
    __m128i sessionPair = _mm_setzero_si128();
    long long controlBlock = sharedSession[1];
    if (controlBlock) {
        _InterlockedIncrement((volatile long*)(controlBlock + 8));
        controlBlock = sharedSession[1];
    }
    long long amount = *amountRef;
    long long wallet = *walletRef;
    ((long long*)&sessionPair)[0] = *sharedSession;
    ((long long*)&sessionPair)[1] = controlBlock;
    return bnet_Wallet_ServerlessCreditRequest_ctor_a2990(memory, &sessionPair, wallet, amount, &ch, source);
}
