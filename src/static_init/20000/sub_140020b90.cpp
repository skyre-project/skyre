// name: FixedString_Scrolls_Init  // src: EXE (constructs the BSFixedString at 1431e04e8 from "~Scrolls")
#include "static_object.h"

extern "C" char DAT_1431e04e8[];
extern "C" void sub_14174c3d0();

extern "C" void sub_140020b90() {
    static_object::String(DAT_1431e04e8, "~Scrolls", sub_14174c3d0);
}
