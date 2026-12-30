// name: bnet::Account::NewCheckAccountRequest  // src: GUESS (confidence: medium) (allocates 0x23040 bytes and constructs the request; class from url /accounts/check)
// locals: src: GUESS (confidence: medium) (named from their use)
// Calls DAT_143356368(0x23040), then tail-calls sub_1413be090(result, *a1, a2).
#include "global_names.h"  // global names
extern "C" void* (*DAT_143356368)(unsigned int);
extern "C" long long bnet_Accounts_CheckAccountRequest_ctor(void*, void*, long long);  // 1413be090

extern "C" long long sub_14131eec0(void** sharedSession /* src: GUESS (medium) */, long long callback /* src: GUESS (medium) */) {
    void* memory = g_bnet_ModDetails_dtor_pItem(0x23040);
    return bnet_Accounts_CheckAccountRequest_ctor(memory, *sharedSession, callback);
}
