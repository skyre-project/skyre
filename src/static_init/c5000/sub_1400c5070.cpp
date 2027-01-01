// name: StaticInit_BSFixedString_1432597e8  // src: GUESS (confidence: high) (constructs a global BSFixedString, empty, frees it at exit with sub_1417ae350; no other use in our code)
#include "static_object.h"

extern "C" char DAT_1432597e8[];
extern "C" char desc_141b58020[];
extern "C" void sub_1417ae350();

extern "C" void sub_1400c5070() {
    static_object::StringNoexcept(DAT_1432597e8, desc_141b58020, sub_1417ae350);
}
