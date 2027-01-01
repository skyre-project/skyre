// name: StaticInit_BSTArray_1432041b8  // src: GUESS (confidence: high) (empties a global BSTArray: allocator {data, capacity} then size, registers sub_14178fa80 for exit; no other use in our code)
#include "static_object.h"

extern "C" char DAT_1432041b8[];
extern "C" void sub_14178fa80();

extern "C" void sub_14008d650() {
    static_object::Array(DAT_1432041b8, sub_14178fa80);
}
