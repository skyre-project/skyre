// name: FixedString_AccumLight_Init  // src: EXE (constructs the BSFixedString at 14219e6b0 from "AccumLight")
#include "static_object.h"

extern "C" char DAT_14219e6b0[];
extern "C" void BSFixedString_Release_On_3fd10();

extern "C" void sub_14000d0c0() {
    static_object::String(DAT_14219e6b0, "AccumLight", BSFixedString_Release_On_3fd10);
}
