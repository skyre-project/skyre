// name: FixedString_Misc_Init  // src: EXE (constructs the BSFixedString at 1431e0510 from "~Misc")
#include "static_object.h"

extern "C" char DAT_1431e0510[];
extern "C" void sub_14174c3b0();

extern "C" void sub_140020b30() {
    static_object::String(DAT_1431e0510, "~Misc", sub_14174c3b0);
}
