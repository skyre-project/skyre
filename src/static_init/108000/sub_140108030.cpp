// name: FixedString_CopyMenuBG_Init  // src: EXE (constructs the BSFixedString at 1434868a0 from "CopyMenuBG")
#include "static_object.h"

extern "C" char DAT_1434868a0[];
extern "C" char desc_1417f0df0[];
extern "C" void sub_1417c6110();

extern "C" void sub_140108030() {
    static_object::String(DAT_1434868a0, desc_1417f0df0, sub_1417c6110);
}
