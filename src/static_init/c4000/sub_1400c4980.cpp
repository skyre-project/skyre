// name: StaticInit_BSFixedString_143259138  // src: GUESS (confidence: high) (constructs a global BSFixedString, empty, frees it at exit with sub_1417ad990; no other use in our code)
#include "static_object.h"

extern "C" char DAT_143259138[];
extern "C" char desc_141b58020[];
extern "C" void sub_1417ad990();

extern "C" void sub_1400c4980() {
    static_object::StringNoexcept(DAT_143259138, desc_141b58020, sub_1417ad990);
}
