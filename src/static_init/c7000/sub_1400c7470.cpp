// name: InitGlobalBSFixedString  // src: GUESS (confidence: medium) (calls BSFixedString ctor8 on a global, then registers an atexit dtor)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143259ef8[];
extern "C" char DAT_141b58020[];
extern "C" void sub_1417aef10();

extern "C" void sub_1400c7470() {
    static_object::StringNoexcept(DAT_143259ef8, str_Empty_19, sub_1417aef10);
}
