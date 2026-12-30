// name: bnet::Account::NewRecoverUsernameRequest  // src: GUESS (confidence: medium) (allocates 0x23040 bytes and constructs the request; class from url /accounts/recover/username)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14131e940: calls the 0x23040 accessor, then tail-calls sub_1413bb4f0(acc, *a1, a2).
#include "global_names.h"  // global names
extern "C" void* (*DAT_143356368)(unsigned int);
extern "C" void* bnet_Account_RecoverUsernameRequest_ctor(char* self, void* emailText, void** ownedSlot);  // 1413bb4f0

extern "C" void* sub_14131e940(void** sharedSession /* src: GUESS (medium) */, void** request /* src: GUESS (medium) */) {
    void* memory = g_bnet_ModDetails_dtor_pItem(0x23040);
    return bnet_Account_RecoverUsernameRequest_ctor((char*)memory, *sharedSession, request);
}
