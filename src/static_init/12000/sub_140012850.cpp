// name: FixedString_Frame_Duration_Init  // src: EXE (constructs the BSFixedString at 1421a41d0 from "Frame Duration")
#include "static_object.h"

extern "C" char DAT_1421a41d0[];
extern "C" void BSFixedString_Release_On_43680();

extern "C" void sub_140012850() {
    static_object::String(DAT_1421a41d0, "Frame Duration", BSFixedString_Release_On_43680);
}
