// name: FixedString_Frame_Duration_Init  // src: EXE (constructs the BSFixedString at 1421a3f60 from "Frame Duration")
#include "static_object.h"

extern "C" char DAT_1421a3f60[];
extern "C" void BSFixedString_Release_On_434d0();

extern "C" void sub_140012590() {
    static_object::String(DAT_1421a3f60, "Frame Duration", BSFixedString_Release_On_434d0);
}
