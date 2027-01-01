// name: FixedString_Debug_Init  // src: EXE (constructs the BSFixedString at 1433d56e8 from "Debug")
#include "static_object.h"

extern "C" char DAT_1433d56e8[];
extern "C" char desc_1417f0d18[];
extern "C" void sub_1417c1dd0();

extern "C" void sub_140100e40() {
    static_object::String(DAT_1433d56e8, desc_1417f0d18, sub_1417c1dd0);
}
