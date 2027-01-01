// name: FixedString_Frame_Duration_Init  // src: EXE (constructs the BSFixedString at 1431a5830 from "Frame Duration")
#include "static_object.h"

extern "C" char DAT_1431a5830[];
extern "C" void BSFixedString_Release_On_48180();

extern "C" void sub_140019c00() {
    static_object::String(DAT_1431a5830, "Frame Duration", BSFixedString_Release_On_48180);
}
