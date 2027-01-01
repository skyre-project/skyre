// name: FixedString_WaitOnUIUD_Init  // src: EXE (constructs the BSFixedString at 143698e68 from "WaitOnUIUD")
#include "static_object.h"

extern "C" char DAT_143698e68[];
extern "C" char desc_1417f0d48[];
extern "C" void sub_1417c7080();

extern "C" void sub_14010a250() {
    static_object::String(DAT_143698e68, desc_1417f0d48, sub_1417c7080);
}
