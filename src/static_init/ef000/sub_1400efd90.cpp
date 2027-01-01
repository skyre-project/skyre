// name: FixedString_WaitWorlds_Init  // src: EXE (constructs the BSFixedString at 14333af50 from "WaitWorlds")
#include "static_object.h"

extern "C" char DAT_14333af50[];
extern "C" char desc_1417f0c88[];
extern "C" void sub_1417b55c0();

extern "C" void sub_1400efd90() {
    static_object::String(DAT_14333af50, desc_1417f0c88, sub_1417b55c0);
}
