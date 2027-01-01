// name: bnet::DeleteObject_14130b7e0  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
// sub_14130b7e0: deletes an object of the client library.
#include "bnet_delete_object.h"

extern "C" void sub_14130b7e0(bnet::Deletable* object) {
    bnet::DeleteObject(object);
}
