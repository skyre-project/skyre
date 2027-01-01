// name: StaticInit_BSFixedString_143223e30  // src: GUESS (confidence: high) (constructs a global BSFixedString, empty, frees it at exit with sub_141793640; no other use in our code)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143223e30[];
extern "C" char DAT_141b58020[];
extern "C" void sub_141793640();

extern "C" void sub_140099ef0() {
    static_object::StringNoexcept(DAT_143223e30, str_Empty_19, sub_141793640);
}
