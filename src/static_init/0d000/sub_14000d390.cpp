// name: FixedString_FadeNodeCulling_Init  // src: EXE (constructs the BSFixedString at 14219e688 from "FadeNodeCulling")
#include "static_object.h"

extern "C" char DAT_14219e688[];
extern "C" void BSFixedString_Release_On_3fe00();

extern "C" void sub_14000d390() {
    static_object::String(DAT_14219e688, "FadeNodeCulling", BSFixedString_Release_On_3fe00);
}
