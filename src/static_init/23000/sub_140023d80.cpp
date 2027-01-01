// name: FixedString_1stPersonDraw_Init  // src: EXE (constructs the BSFixedString at 1431e0cb0 from "1stPersonDraw")
#include "static_object.h"

extern "C" char DAT_1431e0cb0[];
extern "C" void sub_14174e150();

extern "C" void sub_140023d80() {
    static_object::String(DAT_1431e0cb0, "1stPersonDraw", sub_14174e150);
}
