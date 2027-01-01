// name: bnet::DeleteObject_141327cf0  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
// sub_141327cf0: deletes an object of the client library.
#include "bnet_delete_object.h"

extern "C" void sub_141327cf0(bnet::Deletable* object) {
    bnet::DeleteObject(object);
}
