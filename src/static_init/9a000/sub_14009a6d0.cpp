// name: InitStaticBSFixedString  // src: GUESS (confidence: medium) (constructs global BSFixedString from literal via ctor8, then registers atexit dtor)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_14322fe70[];
extern "C" char DAT_141b58020[];
extern "C" void sub_141793b20();

extern "C" void sub_14009a6d0() {
    static_object::StringNoexcept(DAT_14322fe70, str_Empty_19, sub_141793b20);
}
