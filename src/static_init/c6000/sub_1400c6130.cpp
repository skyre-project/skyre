// name: InitGlobalBSFixedString_c6130  // src: GUESS (confidence: medium) (calls BSFixedString ctor8 on a global, then registers atexit destructor)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143259c48[];
extern "C" char DAT_141b58020[];
extern "C" void sub_1417ae8a0();

extern "C" void sub_1400c6130() {
    static_object::StringNoexcept(DAT_143259c48, str_Empty_19, sub_1417ae8a0);
}
