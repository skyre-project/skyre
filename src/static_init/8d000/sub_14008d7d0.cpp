// name: StaticInit_BSTArray_1432042b0  // src: GUESS (confidence: high) (empties a global BSTArray: allocator {data, capacity} then size, registers sub_14178fae0 for exit; no other use in our code)
#include "static_object.h"

extern "C" char DAT_1432042b0[];
extern "C" void sub_14178fae0();

extern "C" void sub_14008d7d0() {
    static_object::Array(DAT_1432042b0, sub_14178fae0);
}
