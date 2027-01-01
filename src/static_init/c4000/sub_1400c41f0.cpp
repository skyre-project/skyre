// name: StaticInit_BSFixedString_143258fe0  // src: GUESS (confidence: high) (constructs a global BSFixedString, empty, frees it at exit with sub_1417ad720; no other use in our code)
#include "static_object.h"

extern "C" char DAT_143258fe0[];
extern "C" char desc_141b58020[];
extern "C" void sub_1417ad720();

extern "C" void sub_1400c41f0() {
    static_object::StringNoexcept(DAT_143258fe0, desc_141b58020, sub_1417ad720);
}
