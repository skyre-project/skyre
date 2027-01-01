// name: bnet::DeleteObject_1412edd90  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
// sub_1412edd90: deletes an object of the client library.
#include "bnet_delete_object.h"

extern "C" void sub_1412edd90(bnet::Deletable* object) {
    bnet::DeleteObject(object);
}
