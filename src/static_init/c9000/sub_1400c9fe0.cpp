// name: FixedString_MainZPrepass_Init  // src: EXE (constructs the BSFixedString at 14325a4e0 from "MainZPrepass")
#include "static_object.h"

extern "C" char DAT_14325a4e0[];
extern "C" void sub_1417aff10();

extern "C" void sub_1400c9fe0() {
    static_object::String(DAT_14325a4e0, "MainZPrepass", sub_1417aff10);
}
