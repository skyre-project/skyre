// name: StaticInit_BSTArray_143204108  // src: GUESS (confidence: high) (empties a global BSTArray: allocator {data, capacity} then size, registers sub_14178fa00 for exit; no other use in our code)
#include "static_object.h"

extern "C" char DAT_143204108[];
extern "C" void sub_14178fa00();

extern "C" void sub_14008d450() {
    static_object::Array(DAT_143204108, sub_14178fa00);
}
