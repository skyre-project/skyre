// name: FixedString_RenderFinish_Init  // src: EXE (constructs the BSFixedString at 14219e618 from "RenderFinish")
#include "static_object.h"

extern "C" char DAT_14219e618[];
extern "C" void BSFixedString_Release_On_3fee0();

extern "C" void sub_14000d630() {
    static_object::String(DAT_14219e618, "RenderFinish", BSFixedString_Release_On_3fee0);
}
