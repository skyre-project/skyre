// name: FixedString_RestartRenderTexture_Init  // src: EXE (constructs the BSFixedString at 14219e710 from "RestartRenderTexture")
#include "static_object.h"

extern "C" char DAT_14219e710[];
extern "C" void BSFixedString_Release_On_3ff30();

extern "C" void sub_14000d720() {
    static_object::String(DAT_14219e710, "RestartRenderTexture", BSFixedString_Release_On_3ff30);
}
