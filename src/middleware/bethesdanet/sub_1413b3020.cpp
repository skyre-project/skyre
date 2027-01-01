// name: bnet::DeleteRequest_1413b3020  // src: GUESS (confidence: medium) (runs the destructor bnet::Request::~Request_Simple and frees the object)
// sub_1413b3020: destroys an object of the client library and frees its memory.
#include "bnet_containers.h"

extern "C" void bnet_Request_dtor_4a320(void* self);

extern "C" void sub_1413b3020(void* self) {
    if (self) {
        bnet_Request_dtor_4a320(self);
        bnet::Free(self);
    }
}
