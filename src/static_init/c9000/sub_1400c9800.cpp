// name: FixedString_Frame_Duration_Init  // src: EXE (constructs the BSFixedString at 14325a470 from "Frame Duration")
#include "static_object.h"

extern "C" char DAT_14325a470[];
extern "C" void sub_1417afcb0();

extern "C" void sub_1400c9800() {
    static_object::String(DAT_14325a470, "Frame Duration", sub_1417afcb0);
}
