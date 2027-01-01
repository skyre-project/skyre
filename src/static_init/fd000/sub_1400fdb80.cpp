// name: StaticInit_DefaultFixedString  // src: GUESS (confidence: medium) (constructs a global BSFixedString from a literal, then registers an atexit destructor)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1433d3738[];
extern "C" char DAT_141b58020[];
extern "C" void sub_1417c0380();

extern "C" void sub_1400fdb80() {
    static_object::StringNoexcept(DAT_1433d3738, str_Empty_19, sub_1417c0380);
}
