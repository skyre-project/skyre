// name: FixedString_TargetSelector_Init  // src: EXE (constructs the BSFixedString at 1431e91b8 from "TargetSelector")
#include "static_object.h"

extern "C" char DAT_1431e91b8[];
extern "C" void sub_14178b0b0();

extern "C" void sub_140081fa0() {
    static_object::String(DAT_1431e91b8, "TargetSelector", sub_14178b0b0);
}
