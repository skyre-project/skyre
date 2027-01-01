// name: bnet::Account::DeleteRetrieveExternalResponse_141436080  // src: GUESS (confidence: medium) (runs the destructor bnet::Account::RetrieveExternalResponse::~RetrieveExternalResponse and frees the object)
// sub_141436080: destroys an object of the client library and frees its memory.
#include "bnet_containers.h"

extern "C" void bnet_Account_RetrieveExternalResponse_dtor(void* self);

extern "C" void sub_141436080(void* self) {
    if (self) {
        bnet_Account_RetrieveExternalResponse_dtor(self);
        bnet::Free(self);
    }
}
