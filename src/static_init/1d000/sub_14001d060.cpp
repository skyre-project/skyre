// name: StaticInit_BSFixedString_1431dfb10  // src: GUESS (confidence: high) (constructs a global BSFixedString, empty, frees it at exit with sub_14174a350; no other use in our code)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431dfb10[];
extern "C" const char DAT_141b58020[];
extern "C" void BSFixedString_Release_On_4a350();

extern "C" void sub_14001d060() {
    static_object::StringNoexcept(DAT_1431dfb10, str_Empty_19, BSFixedString_Release_On_4a350);
}
