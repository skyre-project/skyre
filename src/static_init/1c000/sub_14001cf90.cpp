// name: FixedString_Frame_Duration_Init  // src: EXE (constructs the BSFixedString at 1431dfaf8 from "Frame Duration")
#include "static_object.h"

extern "C" char DAT_1431dfaf8[];
extern "C" void sub_14174a2c0();

extern "C" void sub_14001cf90() {
    static_object::String(DAT_1431dfaf8, "Frame Duration", sub_14174a2c0);
}
