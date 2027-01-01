// name: FixedString_Frame_Duration_Init  // src: EXE (constructs the BSFixedString at 143255c50 from "Frame Duration")
#include "static_object.h"

extern "C" char DAT_143255c50[];
extern "C" void sub_1417a4a50();

extern "C" void sub_1400b4190() {
    static_object::String(DAT_143255c50, "Frame Duration", sub_1417a4a50);
}
