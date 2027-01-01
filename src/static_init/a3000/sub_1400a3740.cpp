// name: FixedString_WaitWorlds_Init  // src: EXE (constructs the BSFixedString at 143244080 from "WaitWorlds")
#include "static_object.h"

extern "C" char DAT_143244080[];
extern "C" void sub_14179a230();

extern "C" void sub_1400a3740() {
    static_object::String(DAT_143244080, "WaitWorlds", sub_14179a230);
}
