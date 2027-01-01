// name: bnet::DeleteObject_1413d7e70  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
// sub_1413d7e70: deletes an object of the client library.
#include "bnet_delete_object.h"

extern "C" void sub_1413d7e70(bnet::Deletable* object) {
    bnet::DeleteObject(object);
}
