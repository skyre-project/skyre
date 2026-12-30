// name: bnet::Account::NewRecoverPasswordRequest  // src: GUESS (confidence: medium) (allocates 0x23040 bytes and constructs the request; class from url /accounts/recover/password)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14131e900: indirect alloc(0x23040) then tail-call sub_1413bb3e0(alloc_result, *a1, a2)
#include "global_names.h"  // global names
extern "C" void* (*DAT_143356368)(unsigned int);
extern "C" long long bnet_Account_RecoverPasswordRequest_ctor(void* p, void* q, long long r);  // 1413bb3e0

extern "C" long long sub_14131e900(void** sharedSession /* src: GUESS (medium) */, long long request /* src: GUESS (medium) */) {
    void* memory = g_bnet_ModDetails_dtor_pItem(0x23040);
    return bnet_Account_RecoverPasswordRequest_ctor(memory, *sharedSession, request);
}
