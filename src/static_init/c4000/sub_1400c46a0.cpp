// name: StaticInit_BSFixedString_143259090  // src: GUESS (confidence: high) (constructs a global BSFixedString, empty, frees it at exit with sub_1417ad8a0; no other use in our code)
#include "static_object.h"

extern "C" char DAT_143259090[];
extern "C" char desc_141b58020[];
extern "C" void sub_1417ad8a0();

extern "C" void sub_1400c46a0() {
    static_object::StringNoexcept(DAT_143259090, desc_141b58020, sub_1417ad8a0);
}
