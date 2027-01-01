// name: FixedString_UpdateOffscreenBuffersDirAccum_Init  // src: EXE (constructs the BSFixedString at 1431df0f8 from "UpdateOffscreenBuffersDirAccum")
#include "static_object.h"

extern "C" char DAT_1431df0f8[];
extern "C" void BSFixedString_Release_On_490a0();

extern "C" void sub_14001b460() {
    static_object::String(DAT_1431df0f8, "UpdateOffscreenBuffersDirAccum", BSFixedString_Release_On_490a0);
}
