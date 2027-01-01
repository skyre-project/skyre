// name: FixedString_ZPrePassRender_Init  // src: EXE (constructs the BSFixedString at 14219e638 from "ZPrePassRender")
#include "static_object.h"

extern "C" char DAT_14219e638[];
extern "C" void BSFixedString_Release_On_40060();

extern "C" void sub_14000dab0() {
    static_object::String(DAT_14219e638, "ZPrePassRender", BSFixedString_Release_On_40060);
}
