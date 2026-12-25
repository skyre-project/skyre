// name: bnet::Wallet::NewServerlessCreditRequest_1413102b0  // src: GUESS (confidence: medium) (allocates 0x23040 bytes and constructs the request; class from the error texts of its answer handler)
// locals: src: GUESS (confidence: medium) (named from their use)
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1413102b0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413102b0_a1 {
    long long unk00;                    // 00
    long long unk08;                    // 08
};
static_assert(sizeof(Struct_1413102b0_a1) == 0x10, "Struct_1413102b0_a1 layout");
}
// sub_1413102b0: fetch obj via DAT_143356368(0x23040), snapshot a1 (addref'd) and a4 flag, forward to sub_1413a2730.
extern "C" void* (*DAT_143356368)(unsigned int);
extern "C" __int64 bnet_Wallet_ServerlessCreditRequest_ctor_a2730(void*, void*, __int64, __int64, void*, __int64);  // 1413a2730

extern "C" __int64 sub_1413102b0(Struct_1413102b0_a1* self /* src: GUESS (medium) */, __int64* a2, __int64* a3, char* a4, __int64 a5) {
    void* obj = (*g_bnet_ModDetails_dtor_pItem)(0x23040);
    char flagCopy[2];
    flagCopy[1] = a4[1];
    if (a4[1]) {
        flagCopy[0] = a4[0];
        a4[1] = 0;
    }
    __int64 copy[2];
    copy[0] = 0;
    copy[1] = 0;
    __int64 p = self->unk08;
    if (p) {
        _InterlockedIncrement((volatile long*)(p + 8));
        p = self->unk08;
    }
    __int64 r9v = *a3;
    __int64 r8v = *a2;
    copy[0] = self->unk00;
    copy[1] = p;
    return bnet_Wallet_ServerlessCreditRequest_ctor_a2730(obj, copy, r8v, r9v, flagCopy, a5);
}
