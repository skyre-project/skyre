// name: FixedString_Frame_Duration_Init  // src: EXE (constructs the BSFixedString at 143250830 from "Frame Duration")
#include "static_object.h"

extern "C" char DAT_143250830[];
extern "C" void sub_14179fd90();

extern "C" void sub_1400ac160() {
    static_object::String(DAT_143250830, "Frame Duration", sub_14179fd90);
}
