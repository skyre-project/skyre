// name: FixedString_Frame_Duration_Init  // src: EXE (constructs the BSFixedString at 143258658 from "Frame Duration")
#include "static_object.h"

extern "C" char DAT_143258658[];
extern "C" void BSFixedString_Release_On_a9b50();

extern "C" void sub_1400bda80() {
    static_object::String(DAT_143258658, "Frame Duration", BSFixedString_Release_On_a9b50);
}
