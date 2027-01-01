// name: FixedString_MainZPrepass_Init  // src: EXE (constructs the BSFixedString at 1432043e0 from "MainZPrepass")
#include "static_object.h"

extern "C" char DAT_1432043e0[];
extern "C" void sub_14178fe90();

extern "C" void sub_14008fa00() {
    static_object::String(DAT_1432043e0, "MainZPrepass", sub_14178fe90);
}
