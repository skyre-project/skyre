// name: InitGlobalBSFixedString  // src: GUESS (confidence: medium) (constructs BSFixedString from literal into a global, then registers atexit dtor)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1433d3b20[];
extern "C" char DAT_141b58020[];
extern "C" void sub_1417c0a50();

extern "C" void sub_1400fef40() {
    static_object::StringNoexcept(DAT_1433d3b20, str_Empty_19, sub_1417c0a50);
}
