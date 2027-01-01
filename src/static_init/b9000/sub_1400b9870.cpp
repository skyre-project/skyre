// name: FixedString_Misc_Init  // src: EXE (constructs the BSFixedString at 143257f90 from "~Misc")
#include "static_object.h"

extern "C" char DAT_143257f90[];
extern "C" void BSFixedString_Release_On_a7460();

extern "C" void sub_1400b9870() {
    static_object::String(DAT_143257f90, "~Misc", BSFixedString_Release_On_a7460);
}
