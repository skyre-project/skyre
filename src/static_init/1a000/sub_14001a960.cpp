// name: FixedString_Frame_Duration_Init  // src: EXE (constructs the BSFixedString at 1431def50 from "Frame Duration")
#include "static_object.h"

extern "C" char DAT_1431def50[];
extern "C" void BSFixedString_Release_On_48bb0();

extern "C" void sub_14001a960() {
    static_object::String(DAT_1431def50, "Frame Duration", BSFixedString_Release_On_48bb0);
}
