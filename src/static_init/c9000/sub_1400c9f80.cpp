// name: FixedString_MainPassCulling_Init  // src: EXE (constructs the BSFixedString at 14325a650 from "MainPassCulling")
#include "static_object.h"

extern "C" char DAT_14325a650[];
extern "C" void sub_1417afef0();

extern "C" void sub_1400c9f80() {
    static_object::String(DAT_14325a650, "MainPassCulling", sub_1417afef0);
}
