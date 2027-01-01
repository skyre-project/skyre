// name: StaticInit_BSFixedString_14325a740  // src: GUESS (confidence: high) (constructs a global BSFixedString, empty; no other use in our code)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_14325a740[];
extern "C" char DAT_141b58020[];
extern "C" void sub_1417b0330();

extern "C" void sub_1400ca920() {
    static_object::StringNoexcept(DAT_14325a740, str_Empty_19, sub_1417b0330);
}
