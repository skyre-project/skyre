// name: bnet::DeleteObject_1413b7010  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
// sub_1413b7010: deletes an object of the client library.
#include "bnet_delete_object.h"

extern "C" void sub_1413b7010(bnet::Deletable* object) {
    bnet::DeleteObject(object);
}
