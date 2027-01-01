// name: StaticInit_BSFixedString_14325a3c0  // src: GUESS (confidence: high) (constructs a global BSFixedString, empty; no other use in our code)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_14325a3c0[];
extern "C" char DAT_141b58020[];
extern "C" void sub_1417afc20();

extern "C" void sub_1400c95c0() {
    static_object::StringNoexcept(DAT_14325a3c0, str_Empty_19, sub_1417afc20);
}
