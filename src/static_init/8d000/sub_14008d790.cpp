// name: StaticInit_BSTArray_143204198  // src: GUESS (confidence: high) (empties a global BSTArray: allocator {data, capacity} then size, registers sub_14178fad0 for exit; no other use in our code)
#include "static_object.h"

extern "C" char DAT_143204198[];
extern "C" void sub_14178fad0();

extern "C" void sub_14008d790() {
    static_object::Array(DAT_143204198, sub_14178fad0);
}
