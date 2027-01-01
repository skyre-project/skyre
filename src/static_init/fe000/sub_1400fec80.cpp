// name: StaticInit_BSFixedString_1433d3ac8  // src: GUESS (confidence: high) (constructs a global BSFixedString, empty, frees it at exit with sub_1417c09a0; no other use in our code)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1433d3ac8[];
extern "C" char DAT_141b58020[];
extern "C" void sub_1417c09a0();

extern "C" void sub_1400fec80() {
    static_object::StringNoexcept(DAT_1433d3ac8, str_Empty_19, sub_1417c09a0);
}
