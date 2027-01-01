// name: FixedString_DeferredShadows_Init  // src: EXE (constructs the BSFixedString at 14219e6b8 from "DeferredShadows")
#include "static_object.h"

extern "C" char DAT_14219e6b8[];
extern "C" void BSFixedString_Release_On_3fd70();

extern "C" void sub_14000d1e0() {
    static_object::String(DAT_14219e6b8, "DeferredShadows", BSFixedString_Release_On_3fd70);
}
