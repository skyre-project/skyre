// name: bnet::Account::DeleteAccountInfoResponse_1413adb60  // src: GUESS (confidence: medium) (runs the destructor bnet::Account::AccountInfoResponse::~AccountInfoResponse and frees the object)
// sub_1413adb60: destroys an object of the client library and frees its memory.
#include "bnet_containers.h"

extern "C" void bnet_Account_AccountInfoResponse_dtor(void* self);

extern "C" void sub_1413adb60(void* self) {
    if (self) {
        bnet_Account_AccountInfoResponse_dtor(self);
        bnet::Free(self);
    }
}
