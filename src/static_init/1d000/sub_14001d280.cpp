// name: FixedString_Frame_Duration_Init  // src: EXE (constructs the BSFixedString at 1431dfb88 from "Frame Duration")
#include "static_object.h"

extern "C" char DAT_1431dfb88[];
extern "C" void sub_14174a470();

extern "C" void sub_14001d280() {
    static_object::String(DAT_1431dfb88, "Frame Duration", sub_14174a470);
}
