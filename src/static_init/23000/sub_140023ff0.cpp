// name: FixedString_MainZPrepass_Init  // src: EXE (constructs the BSFixedString at 1431e0bc8 from "MainZPrepass")
#include "static_object.h"

extern "C" char DAT_1431e0bc8[];
extern "C" void sub_14174e220();

extern "C" void sub_140023ff0() {
    static_object::String(DAT_1431e0bc8, "MainZPrepass", sub_14174e220);
}
