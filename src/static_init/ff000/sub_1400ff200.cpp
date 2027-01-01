// name: FixedString_State_Init  // src: EXE (constructs the BSFixedString at 1433d3bf0 from "::State")
#include "static_object.h"

extern "C" char DAT_1433d3bf0[];
extern "C" char desc_1417f4a70[];
extern "C" void sub_1417c0b90();

extern "C" void sub_1400ff200() {
    static_object::StringNoexcept(DAT_1433d3bf0, desc_1417f4a70, sub_1417c0b90);
}
