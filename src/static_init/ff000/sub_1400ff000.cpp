// name: StaticInit_BSFixedString_1433d3b38  // src: GUESS (confidence: high) (constructs a global BSFixedString, empty, frees it at exit with sub_1417c0a80; no other use in our code)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1433d3b38[];
extern "C" char DAT_141b58020[];
extern "C" void sub_1417c0a80();

extern "C" void sub_1400ff000() {
    static_object::StringNoexcept(DAT_1433d3b38, str_Empty_19, sub_1417c0a80);
}
