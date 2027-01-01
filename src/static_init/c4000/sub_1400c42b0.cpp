// name: StaticInit_BSFixedString_143258ff8  // src: GUESS (confidence: high) (constructs a global BSFixedString, empty, frees it at exit with sub_1417ad750; no other use in our code)
#include "static_object.h"

extern "C" char DAT_143258ff8[];
extern "C" char desc_141b58020[];
extern "C" void sub_1417ad750();

extern "C" void sub_1400c42b0() {
    static_object::StringNoexcept(DAT_143258ff8, desc_141b58020, sub_1417ad750);
}
