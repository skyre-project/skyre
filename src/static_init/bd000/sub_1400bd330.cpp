// name: FixedString_Frame_Duration_Init  // src: EXE (constructs the BSFixedString at 143258490 from "Frame Duration")
#include "static_object.h"

extern "C" char DAT_143258490[];
extern "C" void BSFixedString_Release_On_a9690();

extern "C" void sub_1400bd330() {
    static_object::String(DAT_143258490, "Frame Duration", BSFixedString_Release_On_a9690);
}
