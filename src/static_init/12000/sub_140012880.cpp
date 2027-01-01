// name: FixedString_Frame_Duration_Init  // src: EXE (constructs the BSFixedString at 1421a4260 from "Frame Duration")
#include "static_object.h"

extern "C" char DAT_1421a4260[];
extern "C" void BSFixedString_Release_On_43690();

extern "C" void sub_140012880() {
    static_object::String(DAT_1421a4260, "Frame Duration", BSFixedString_Release_On_43690);
}
