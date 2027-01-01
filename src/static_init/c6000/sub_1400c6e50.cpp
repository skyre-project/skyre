// name: InitGlobalBSFixedString  // src: GUESS (confidence: medium) (calls BSFixedString ctor8 on a global with a descriptor, then registers atexit dtor; static-init thu)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143259e10[];
extern "C" char DAT_141b58020[];
extern "C" void sub_1417aed40();

extern "C" void sub_1400c6e50() {
    static_object::StringNoexcept(DAT_143259e10, str_Empty_19, sub_1417aed40);
}
