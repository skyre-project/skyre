// name: FixedString_AccumLight_Init  // src: EXE (constructs the BSFixedString at 1431deff8 from "AccumLight")
#include "static_object.h"

extern "C" char DAT_1431deff8[];
extern "C" void BSFixedString_Release_On_48e00();

extern "C" void sub_14001ac80() {
    static_object::String(DAT_1431deff8, "AccumLight", BSFixedString_Release_On_48e00);
}
