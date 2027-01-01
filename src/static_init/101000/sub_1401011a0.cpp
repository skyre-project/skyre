// name: FixedString_MainZPrepass_Init  // src: EXE (constructs the BSFixedString at 1433d55f8 from "MainZPrepass")
#include "static_object.h"

extern "C" char DAT_1433d55f8[];
extern "C" char desc_1417f0ae8[];
extern "C" void sub_1417c1ef0();

extern "C" void sub_1401011a0() {
    static_object::String(DAT_1433d55f8, desc_1417f0ae8, sub_1417c1ef0);
}
