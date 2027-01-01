// name: FixedString_ZPrePassRegistering_Init  // src: EXE (constructs the BSFixedString at 14219e640 from "ZPrePassRegistering")
#include "static_object.h"

extern "C" char DAT_14219e640[];
extern "C" void BSFixedString_Release_On_40030();

extern "C" void sub_14000da20() {
    static_object::String(DAT_14219e640, "ZPrePassRegistering", BSFixedString_Release_On_40030);
}
