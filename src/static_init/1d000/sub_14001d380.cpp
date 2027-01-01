// name: FixedString_Frame_Duration_Init  // src: EXE (constructs the BSFixedString at 1431dfc30 from "Frame Duration")
#include "static_object.h"

extern "C" char DAT_1431dfc30[];
extern "C" void sub_14174a520();

extern "C" void sub_14001d380() {
    static_object::String(DAT_1431dfc30, "Frame Duration", sub_14174a520);
}
