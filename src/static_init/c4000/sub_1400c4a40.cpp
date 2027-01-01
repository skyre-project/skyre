// name: StaticInit_BSFixedString_143259178  // src: GUESS (confidence: high) (constructs a global BSFixedString, empty, frees it at exit with sub_1417ad9e0; no other use in our code)
#include "static_object.h"

extern "C" char DAT_143259178[];
extern "C" char desc_141b58020[];
extern "C" void sub_1417ad9e0();

extern "C" void sub_1400c4a40() {
    static_object::StringNoexcept(DAT_143259178, desc_141b58020, sub_1417ad9e0);
}
