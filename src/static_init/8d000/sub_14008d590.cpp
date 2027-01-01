// name: StaticInit_BSTArray_143204120  // src: GUESS (confidence: high) (empties a global BSTArray: allocator {data, capacity} then size, registers sub_14178fa50 for exit; no other use in our code)
#include "static_object.h"

extern "C" char DAT_143204120[];
extern "C" void sub_14178fa50();

extern "C" void sub_14008d590() {
    static_object::Array(DAT_143204120, sub_14178fa50);
}
