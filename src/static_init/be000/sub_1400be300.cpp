// name: FixedString_Frame_Duration_Init  // src: EXE (constructs the BSFixedString at 143258ab8 from "Frame Duration")
#include "static_object.h"

extern "C" char DAT_143258ab8[];
extern "C" void BSFixedString_Release_On_a9fb0();

extern "C" void sub_1400be300() {
    static_object::String(DAT_143258ab8, "Frame Duration", BSFixedString_Release_On_a9fb0);
}
