// name: StaticInit_BSFixedString_143243f90  // src: GUESS (confidence: high) (constructs a global BSFixedString, empty, frees it at exit with sub_141799ee0; no other use in our code)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143243f90[];
extern "C" const char DAT_141b58020[];
extern "C" void sub_141799ee0();

extern "C" void sub_1400a2d20() {
    static_object::StringNoexcept(DAT_143243f90, str_Empty_19, sub_141799ee0);
}
