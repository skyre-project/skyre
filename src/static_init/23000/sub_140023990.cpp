// name: FixedString_Frame_Duration_Init  // src: EXE (constructs the BSFixedString at 1431e0b90 from "Frame Duration")
#include "static_object.h"

extern "C" char DAT_1431e0b90[];
extern "C" void sub_14174dfc0();

extern "C" void sub_140023990() {
    static_object::String(DAT_1431e0b90, "Frame Duration", sub_14174dfc0);
}
