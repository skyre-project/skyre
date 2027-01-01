// name: FixedString_Frame_Duration_Init  // src: EXE (constructs the BSFixedString at 1421a3de8 from "Frame Duration")
#include "static_object.h"

extern "C" char DAT_1421a3de8[];
extern "C" void BSFixedString_Release_On_41b60();

extern "C" void sub_140010120() {
    static_object::String(DAT_1421a3de8, "Frame Duration", BSFixedString_Release_On_41b60);
}
