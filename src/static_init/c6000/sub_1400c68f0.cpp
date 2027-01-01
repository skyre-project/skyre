// name: StaticInit_BSFixedString_143259d70  // src: GUESS (confidence: high) (constructs a global BSFixedString, empty, frees it at exit with sub_1417aeb60; no other use in our code)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143259d70[];
extern "C" char DAT_141b58020[];
extern "C" void sub_1417aeb60();

extern "C" void sub_1400c68f0() {
    static_object::StringNoexcept(DAT_143259d70, str_Empty_19, sub_1417aeb60);
}
