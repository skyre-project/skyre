// name: bnet::DeleteObject_1414311d0  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
// sub_1414311d0: deletes an object of the client library.
#include "bnet_delete_object.h"

extern "C" void sub_1414311d0(bnet::Deletable* object) {
    bnet::DeleteObject(object);
}
