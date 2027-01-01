// name: FixedString_Frame_Duration_Init  // src: EXE (constructs the BSFixedString at 1421a3e58 from "Frame Duration")
#include "static_object.h"

extern "C" char DAT_1421a3e58[];
extern "C" void BSFixedString_Release_On_41d60();

extern "C" void sub_140010460() {
    static_object::String(DAT_1421a3e58, "Frame Duration", BSFixedString_Release_On_41d60);
}
