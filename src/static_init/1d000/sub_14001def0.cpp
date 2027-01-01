// name: FixedString_RenderFinish_Init  // src: EXE (constructs the BSFixedString at 1431dfd98 from "RenderFinish")
#include "static_object.h"

extern "C" char DAT_1431dfd98[];
extern "C" void sub_14174a900();

extern "C" void sub_14001def0() {
    static_object::String(DAT_1431dfd98, "RenderFinish", sub_14174a900);
}
