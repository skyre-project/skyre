// name: FixedString_native_Init  // src: EXE (constructs the BSFixedString at 1433d3af8 from "native")
#include "static_object.h"

extern "C" char DAT_1433d3af8[];
extern "C" void BSFixedString_Release_On_c09f0();

extern "C" void sub_1400fedc0() {
    static_object::StringNoexcept(DAT_1433d3af8, "native", BSFixedString_Release_On_c09f0);
}
