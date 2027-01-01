// name: StaticInit_BSFixedString_143259018  // src: GUESS (confidence: high) (constructs a global BSFixedString, empty, frees it at exit with sub_1417ad7e0; no other use in our code)
#include "static_object.h"

extern "C" char DAT_143259018[];
extern "C" char desc_141b58020[];
extern "C" void sub_1417ad7e0();

extern "C" void sub_1400c4420() {
    static_object::StringNoexcept(DAT_143259018, desc_141b58020, sub_1417ad7e0);
}
