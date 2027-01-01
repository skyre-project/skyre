// name: StaticInit_BSFixedString_c6030  // src: GUESS (confidence: medium) (calls BSFixedString ctor8 on a global, then registers its atexit destructor)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143259c28[];
extern "C" char DAT_141b58020[];
extern "C" void sub_1417ae860();

extern "C" void sub_1400c6030() {
    static_object::StringNoexcept(DAT_143259c28, str_Empty_19, sub_1417ae860);
}
