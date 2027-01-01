// name: FixedString_ZPrePassRegistering_Init  // src: EXE (constructs the BSFixedString at 1433d5608 from "ZPrePassRegistering")
#include "static_object.h"

extern "C" char DAT_1433d5608[];
extern "C" char desc_1417f0b08[];
extern "C" void sub_1417c20a0();

extern "C" void sub_1401016b0() {
    static_object::String(DAT_1433d5608, desc_1417f0b08, sub_1417c20a0);
}
