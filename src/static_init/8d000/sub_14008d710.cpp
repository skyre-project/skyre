// name: StaticInit_BSTArray_1432041e8  // src: GUESS (confidence: high) (empties a global BSTArray: allocator {data, capacity} then size, registers sub_14178fab0 for exit; no other use in our code)
#include "static_object.h"

extern "C" char DAT_1432041e8[];
extern "C" void sub_14178fab0();

extern "C" void sub_14008d710() {
    static_object::Array(DAT_1432041e8, sub_14178fab0);
}
