// name: FixedString_Frame_Duration_Init  // src: EXE (constructs the BSFixedString at 143252a68 from "Frame Duration")
#include "static_object.h"

extern "C" char DAT_143252a68[];
extern "C" void sub_1417a1050();

extern "C" void sub_1400ad420() {
    static_object::String(DAT_143252a68, "Frame Duration", sub_1417a1050);
}
