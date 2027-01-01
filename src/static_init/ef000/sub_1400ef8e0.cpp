// name: FixedString_MainZPrepass_Init  // src: EXE (constructs the BSFixedString at 14333aea0 from "MainZPrepass")
#include "static_object.h"

extern "C" char DAT_14333aea0[];
extern "C" char desc_1417f0ae8[];
extern "C" void sub_1417b5430();

extern "C" void sub_1400ef8e0() {
    static_object::String(DAT_14333aea0, desc_1417f0ae8, sub_1417b5430);
}
