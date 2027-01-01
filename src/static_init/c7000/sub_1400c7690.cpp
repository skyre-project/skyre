// name: InitGlobalBSFixedString  // src: GUESS (confidence: medium) (calls BSFixedString ctor8 on a global with a descriptor, then registers an atexit destructor)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143259f30[];
extern "C" char DAT_141b58020[];
extern "C" void sub_1417af000();

extern "C" void sub_1400c7690() {
    static_object::StringNoexcept(DAT_143259f30, str_Empty_19, sub_1417af000);
}
