// name: StaticInit_BSFixedString_14325a140  // src: GUESS (confidence: high) (constructs a global BSFixedString, empty, frees it at exit with sub_1417af460; no other use in our code)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_14325a140[];
extern "C" const char DAT_141b58020[];
extern "C" void sub_1417af460();

extern "C" void sub_1400c8730() {
    static_object::StringNoexcept(DAT_14325a140, str_Empty_19, sub_1417af460);
}
