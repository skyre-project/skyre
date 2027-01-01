// name: FixedString_MainCulling_Init  // src: EXE (constructs the BSFixedString at 14219e6f8 from "MainCulling")
#include "static_object.h"

extern "C" char DAT_14219e6f8[];
extern "C" void BSFixedString_Release_On_3fe70();

extern "C" void sub_14000d4e0() {
    static_object::String(DAT_14219e6f8, "MainCulling", BSFixedString_Release_On_3fe70);
}
