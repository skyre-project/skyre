// name: FixedString_AccumLight_Init  // src: EXE (constructs the BSFixedString at 1433d5678 from "AccumLight")
#include "static_object.h"

extern "C" char DAT_1433d5678[];
extern "C" char desc_1417f0c18[];
extern "C" void sub_1417c1d80();

extern "C" void sub_140100d50() {
    static_object::String(DAT_1433d5678, desc_1417f0c18, sub_1417c1d80);
}
