// name: bnet::Wallet::NewServerlessCreditRequest_141310410  // src: GUESS (confidence: medium) (allocates 0x23040 bytes and constructs the request; class from the error texts of its answer handler)
// locals: src: GUESS (confidence: medium) (named from their use)
// Snapshot a1 (refcount bump), hand a4 byte to a callee along with an alloc-tag pointer.
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include "global_names.h"  // global names

extern "C" void* (*DAT_143356368)(unsigned int);
extern "C" long long bnet_Wallet_ServerlessCreditRequest_ctor_a2990(void* a, void* b, long long c, long long d, char* e, long long f);  // 1413a2990

extern "C" long long sub_141310410(long long* a1, long long* a2, long long* a3, char* a4, long long a5) {
    void* memory = g_bnet_ModDetails_dtor_pItem(0x23040);
    unsigned char flag = a4[1];
    char ch;
    if (flag) {
        ch = a4[0];
        a4[1] = 0;
    }
    __m128i v14 = _mm_setzero_si128();
    long long controlBlock = a1[1];
    if (controlBlock) {
        _InterlockedIncrement((volatile long*)(controlBlock + 8));
        controlBlock = a1[1];
    }
    long long amount = *a3;
    long long wallet = *a2;
    ((long long*)&v14)[0] = *a1;
    ((long long*)&v14)[1] = controlBlock;
    return bnet_Wallet_ServerlessCreditRequest_ctor_a2990(memory, &v14, wallet, amount, &ch, a5);
}
