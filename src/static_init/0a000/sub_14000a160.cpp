// name: FixedString_Frame_Duration_Init  // src: EXE (constructs the BSFixedString at 14219e530 from "Frame Duration")
#include "static_object.h"

extern "C" char DAT_14219e530[];
extern "C" void BSFixedString_Release_On_3dc20();

extern "C" void sub_14000a160() {
    static_object::String(DAT_14219e530, "Frame Duration", BSFixedString_Release_On_3dc20);
}
