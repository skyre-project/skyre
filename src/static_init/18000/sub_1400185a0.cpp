// name: FixedString_Frame_Duration_Init  // src: EXE (constructs the BSFixedString at 1431a56a8 from "Frame Duration")
#include "static_object.h"

extern "C" char DAT_1431a56a8[];
extern "C" void BSFixedString_Release_On_471d0();

extern "C" void sub_1400185a0() {
    static_object::String(DAT_1431a56a8, "Frame Duration", BSFixedString_Release_On_471d0);
}
