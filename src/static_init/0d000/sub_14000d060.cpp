// name: FixedString_1stPAccum_Init  // src: EXE (constructs the BSFixedString at 14219e7c8 from "1stPAccum")
#include "static_object.h"

extern "C" char DAT_14219e7c8[];
extern "C" void BSFixedString_Release_On_3fcf0();

extern "C" void sub_14000d060() {
    static_object::String(DAT_14219e7c8, "1stPAccum", BSFixedString_Release_On_3fcf0);
}
