// name: FixedString_WaitWorlds_Init  // src: EXE (constructs the BSFixedString at 1433d56a8 from "WaitWorlds")
#include "static_object.h"

extern "C" char DAT_1433d56a8[];
extern "C" char desc_1417f0c88[];
extern "C" void sub_1417c2080();

extern "C" void sub_140101650() {
    static_object::String(DAT_1433d56a8, desc_1417f0c88, sub_1417c2080);
}
