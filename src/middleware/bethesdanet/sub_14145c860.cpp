// name: bnet::DeleteObject_14145c860  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
// sub_14145c860: deletes an object of the client library.
#include "bnet_delete_object.h"

extern "C" void sub_14145c860(bnet::Deletable* object) {
    bnet::DeleteObject(object);
}
