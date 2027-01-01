// name: FixedString_MainZPrepass_Init  // src: EXE (constructs the BSFixedString at 143203380 from "MainZPrepass")
#include "static_object.h"

extern "C" char DAT_143203380[];
extern "C" void sub_14178e740();

extern "C" void sub_14008b240() {
    static_object::String(DAT_143203380, "MainZPrepass", sub_14178e740);
}
