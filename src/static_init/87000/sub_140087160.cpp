// name: StaticInit_BSFixedString_1431eca50  // src: GUESS (confidence: high) (constructs a global BSFixedString, empty, frees it at exit with sub_14178ceb0; no other use in our code)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431eca50[];
extern "C" const char DAT_141b58020[];
extern "C" void sub_14178ceb0();

extern "C" void sub_140087160() {
    static_object::StringNoexcept(DAT_1431eca50, str_Empty_19, sub_14178ceb0);
}
