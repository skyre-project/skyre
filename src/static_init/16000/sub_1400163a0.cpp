// name: FixedString_Frame_Duration_Init  // src: EXE (constructs the BSFixedString at 1431a5448 from "Frame Duration")
#include "static_object.h"

extern "C" char DAT_1431a5448[];
extern "C" void BSFixedString_Release_On_45990();

extern "C" void sub_1400163a0() {
    static_object::String(DAT_1431a5448, "Frame Duration", BSFixedString_Release_On_45990);
}
