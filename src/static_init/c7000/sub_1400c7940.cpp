// name: StaticInit_BSFixedString_Global  // src: GUESS (confidence: medium) (calls BSFixedString ctor on a global from a string literal, then registers an atexit destructor)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143259f80[];
extern "C" const char DAT_141b58020[];
extern "C" void sub_1417af0b0();

extern "C" void sub_1400c7940() {
    static_object::StringNoexcept(DAT_143259f80, str_Empty_19, sub_1417af0b0);
}
