// name: StaticInit_BSFixedString_1433d3758  // src: GUESS (confidence: high) (constructs a global BSFixedString, empty, frees it at exit with sub_1417c03b0; no other use in our code)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1433d3758[];
extern "C" char DAT_141b58020[];
extern "C" void sub_1417c03b0();

extern "C" void sub_1400fdc40() {
    static_object::StringNoexcept(DAT_1433d3758, str_Empty_19, sub_1417c03b0);
}
