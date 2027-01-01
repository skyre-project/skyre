// name: StaticInit_BSFixedString_1433d3b08  // src: GUESS (confidence: high) (constructs a global BSFixedString, empty, frees it at exit with sub_1417c0a20; no other use in our code)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1433d3b08[];
extern "C" char DAT_141b58020[];
extern "C" void BSFixedString_Release_On_c0a20();

extern "C" void sub_1400fee80() {
    static_object::StringNoexcept(DAT_1433d3b08, str_Empty_19, BSFixedString_Release_On_c0a20);
}
