// name: FixedString_UpdateOffscreenBuffersDirAccum_Init  // src: EXE (constructs the BSFixedString at 14219e7b0 from "UpdateOffscreenBuffersDirAccum")
#include "static_object.h"

extern "C" char DAT_14219e7b0[];
extern "C" void BSFixedString_Release_On_3ffb0();

extern "C" void sub_14000d8a0() {
    static_object::String(DAT_14219e7b0, "UpdateOffscreenBuffersDirAccum", BSFixedString_Release_On_3ffb0);
}
