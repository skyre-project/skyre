// name: StaticInit_BSTArray_1432040d0  // src: GUESS (confidence: high) (empties a global BSTArray: allocator {data, capacity} then size, registers sub_14178f9c0 for exit; no other use in our code)
#include "static_object.h"

extern "C" char DAT_1432040d0[];
extern "C" void sub_14178f9c0();

extern "C" void sub_14008d350() {
    static_object::Array(DAT_1432040d0, sub_14178f9c0);
}
