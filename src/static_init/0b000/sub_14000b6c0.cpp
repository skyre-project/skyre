// name: FixedString_Frame_Duration_Init  // src: EXE (constructs the BSFixedString at 14219e608 from "Frame Duration")
#include "static_object.h"

extern "C" char DAT_14219e608[];
extern "C" void BSFixedString_Release_On_3eb90();

extern "C" void sub_14000b6c0() {
    static_object::String(DAT_14219e608, "Frame Duration", BSFixedString_Release_On_3eb90);
}
