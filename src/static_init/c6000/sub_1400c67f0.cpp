// name: StaticInit_BSFixedString_c6000  // src: GUESS (confidence: low) (calls BSFixedString ctor8 on a global, then registers an atexit destructor; a static-init thunk)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143259d48[];
extern "C" char DAT_141b58020[];
extern "C" void sub_1417aeb20();

extern "C" void sub_1400c67f0() {
    static_object::StringNoexcept(DAT_143259d48, str_Empty_19, sub_1417aeb20);
}
