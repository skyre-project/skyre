// name: FixedString_1stPersonAccum_Init  // src: EXE (constructs the BSFixedString at 1433d56d0 from "1stPersonAccum")
#include "static_object.h"

extern "C" char DAT_1433d56d0[];
extern "C" char desc_1417f0ce0[];
extern "C" void sub_1417c1d70();

extern "C" void sub_140100d20() {
    static_object::String(DAT_1433d56d0, desc_1417f0ce0, sub_1417c1d70);
}
