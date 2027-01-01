// name: FixedString_Frame_Duration_Init  // src: EXE (constructs the BSFixedString at 143257fe8 from "Frame Duration")
#include "static_object.h"

extern "C" char DAT_143257fe8[];
extern "C" void BSFixedString_Release_On_a7570();

extern "C" void sub_1400b9cf0() {
    static_object::String(DAT_143257fe8, "Frame Duration", BSFixedString_Release_On_a7570);
}
