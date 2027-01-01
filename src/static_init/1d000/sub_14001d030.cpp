// name: FixedString_Frame_Duration_Init  // src: EXE (constructs the BSFixedString at 1431dfb08 from "Frame Duration")
#include "static_object.h"

extern "C" char DAT_1431dfb08[];
extern "C" void sub_14174a340();

extern "C" void sub_14001d030() {
    static_object::String(DAT_1431dfb08, "Frame Duration", sub_14174a340);
}
