// name: StaticInit_BSTArray_143204298  // src: GUESS (confidence: high) (empties a global BSTArray: allocator {data, capacity} then size, registers sub_14178fa40 for exit; no other use in our code)
#include "static_object.h"

extern "C" char DAT_143204298[];
extern "C" void sub_14178fa40();

extern "C" void sub_14008d550() {
    static_object::Array(DAT_143204298, sub_14178fa40);
}
