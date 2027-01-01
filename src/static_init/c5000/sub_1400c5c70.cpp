// name: StaticInit_BSFixedString_143259bb0  // src: GUESS (confidence: high) (constructs a global BSFixedString, empty, frees it at exit with sub_1417ae770; no other use in our code)
#include "static_object.h"

extern "C" char DAT_143259bb0[];
extern "C" char desc_141b58020[];
extern "C" void sub_1417ae770();

extern "C" void sub_1400c5c70() {
    static_object::StringNoexcept(DAT_143259bb0, desc_141b58020, sub_1417ae770);
}
