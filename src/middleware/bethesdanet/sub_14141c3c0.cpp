// name: bnet::DeleteObject_14141c3c0  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
// sub_14141c3c0: deletes an object of the client library.
#include "bnet_delete_object.h"

extern "C" void sub_14141c3c0(bnet::Deletable* object) {
    bnet::DeleteObject(object);
}
