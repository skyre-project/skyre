// name: FixedString_Scrolls_Init  // src: EXE (constructs the BSFixedString at 143255b28 from "Scrolls")
#include "static_object.h"

extern "C" char DAT_143255b28[];
extern "C" void sub_1417a4960();

extern "C" void sub_1400b4010() {
    static_object::String(DAT_143255b28, "Scrolls", sub_1417a4960);
}
