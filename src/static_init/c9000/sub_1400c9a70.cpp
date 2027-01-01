// name: StaticInit_BSFixedString_14325a4a8  // src: GUESS (confidence: high) (constructs a global BSFixedString, empty; no other use in our code)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_14325a4a8[];
extern "C" char DAT_141b58020[];
extern "C" void sub_1417afd50();

extern "C" void sub_1400c9a70() {
    static_object::StringNoexcept(DAT_14325a4a8, str_Empty_19, sub_1417afd50);
}
