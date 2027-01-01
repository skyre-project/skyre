// name: FixedString_ZPrePassAccumSort_Init  // src: EXE (constructs the BSFixedString at 14219e650 from "ZPrePassAccumSort")
#include "static_object.h"

extern "C" char DAT_14219e650[];
extern "C" void BSFixedString_Release_On_40050();

extern "C" void sub_14000da80() {
    static_object::String(DAT_14219e650, "ZPrePassAccumSort", BSFixedString_Release_On_40050);
}
