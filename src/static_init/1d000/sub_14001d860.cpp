// name: StaticInit_BSFixedString_1431dff50  // src: GUESS (confidence: high) (constructs a global BSFixedString, empty, frees it at exit with sub_14174a6e0; no other use in our code)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431dff50[];
extern "C" const char DAT_141b58020[];
extern "C" void BSFixedString_Release_On_4a6e0();

extern "C" void sub_14001d860() {
    static_object::StringNoexcept(DAT_1431dff50, str_Empty_19, BSFixedString_Release_On_4a6e0);
}
