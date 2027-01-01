// name: FixedString_DeferredShadows_Init  // src: EXE (constructs the BSFixedString at 1431df000 from "DeferredShadows")
#include "static_object.h"

extern "C" char DAT_1431df000[];
extern "C" void BSFixedString_Release_On_48e60();

extern "C" void sub_14001ada0() {
    static_object::String(DAT_1431df000, "DeferredShadows", BSFixedString_Release_On_48e60);
}
