// name: StaticInit_BSTArray_143204200  // src: GUESS (confidence: high) (empties a global BSTArray: allocator {data, capacity} then size, registers sub_14178fa10 for exit; no other use in our code)
#include "static_object.h"

extern "C" char DAT_143204200[];
extern "C" void sub_14178fa10();

extern "C" void sub_14008d490() {
    static_object::Array(DAT_143204200, sub_14178fa10);
}
