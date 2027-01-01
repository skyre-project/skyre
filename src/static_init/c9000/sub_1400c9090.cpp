// name: InitGlobalBSFixedString  // src: GUESS (confidence: medium) (one-shot ctor8 call on a global from a literal, then atexit dtor registration)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_14325a260[];
extern "C" const char DAT_141b58020[];
extern "C" void sub_1417afaa0();

extern "C" void sub_1400c9090() {
    static_object::StringNoexcept(DAT_14325a260, str_Empty_19, sub_1417afaa0);
}
