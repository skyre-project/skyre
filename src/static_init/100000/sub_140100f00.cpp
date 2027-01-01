// name: FixedString_DirectionalSwMap_Init  // src: EXE (constructs the BSFixedString at 1433d5668 from "DirectionalSwMap")
#include "static_object.h"

extern "C" char DAT_1433d5668[];
extern "C" char desc_1417f0bf0[];
extern "C" void sub_1417c1e10();

extern "C" void sub_140100f00() {
    static_object::String(DAT_1433d5668, desc_1417f0bf0, sub_1417c1e10);
}
