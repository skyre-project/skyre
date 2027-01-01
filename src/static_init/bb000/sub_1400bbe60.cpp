// name: FixedString_Frame_Duration_Init  // src: EXE (constructs the BSFixedString at 143258438 from "Frame Duration")
#include "static_object.h"

extern "C" char DAT_143258438[];
extern "C" void BSFixedString_Release_On_a8990();

extern "C" void sub_1400bbe60() {
    static_object::String(DAT_143258438, "Frame Duration", BSFixedString_Release_On_a8990);
}
