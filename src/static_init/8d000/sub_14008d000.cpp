// name: FixedString_Frame_Duration_Init  // src: EXE (constructs the BSFixedString at 143204048 from "Frame Duration")
#include "static_object.h"

extern "C" char DAT_143204048[];
extern "C" void sub_14178f8a0();

extern "C" void sub_14008d000() {
    static_object::String(DAT_143204048, "Frame Duration", sub_14178f8a0);
}
