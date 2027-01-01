// name: FixedString_Frame_Duration_Init  // src: EXE (constructs the BSFixedString at 1421a3f48 from "Frame Duration")
#include "static_object.h"

extern "C" char DAT_1421a3f48[];
extern "C" void BSFixedString_Release_On_434c0();

extern "C" void sub_140012560() {
    static_object::String(DAT_1421a3f48, "Frame Duration", BSFixedString_Release_On_434c0);
}
