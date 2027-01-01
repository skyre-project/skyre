// name: FixedString_SceneAccum_Init  // src: EXE (constructs the BSFixedString at 1431df008 from "SceneAccum")
#include "static_object.h"

extern "C" char DAT_1431df008[];
extern "C" void BSFixedString_Release_On_49030();

extern "C" void sub_14001b310() {
    static_object::String(DAT_1431df008, "SceneAccum", BSFixedString_Release_On_49030);
}
