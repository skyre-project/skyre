// name: InitStaticBSFixedString  // src: GUESS (confidence: medium) (calls BSFixedString ctor8 on a global, then registers an atexit destructor)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143259c60[];
extern "C" char DAT_141b58020[];
extern "C" void sub_1417ae8d0();

extern "C" void sub_1400c61f0() {
    static_object::StringNoexcept(DAT_143259c60, str_Empty_19, sub_1417ae8d0);
}
