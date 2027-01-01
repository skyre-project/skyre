// name: FixedString_Frame_Duration_Init  // src: EXE (constructs the BSFixedString at 1431dfd88 from "Frame Duration")
#include "static_object.h"

extern "C" char DAT_1431dfd88[];
extern "C" void sub_14174a6c0();

extern "C" void sub_14001d830() {
    static_object::String(DAT_1431dfd88, "Frame Duration", sub_14174a6c0);
}
