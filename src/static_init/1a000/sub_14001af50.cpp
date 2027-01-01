// name: FixedString_FadeNodeCulling_Init  // src: EXE (constructs the BSFixedString at 1431defd0 from "FadeNodeCulling")
#include "static_object.h"

extern "C" char DAT_1431defd0[];
extern "C" void BSFixedString_Release_On_48ef0();

extern "C" void sub_14001af50() {
    static_object::String(DAT_1431defd0, "FadeNodeCulling", BSFixedString_Release_On_48ef0);
}
