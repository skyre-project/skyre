// name: InitGlobalBSFixedString_RegisterAtexit  // src: GUESS (confidence: medium) (static-init thunk; calls BSFixedString ctor8 on a global, then registers atexit dtor)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143259c78[];
extern "C" char DAT_141b58020[];
extern "C" void sub_1417ae900();

extern "C" void sub_1400c62b0() {
    static_object::StringNoexcept(DAT_143259c78, str_Empty_19, sub_1417ae900);
}
