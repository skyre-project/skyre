// name: FixedString_Add1stPToZBuffer_Init  // src: EXE (constructs the BSFixedString at 1432440c8 from "Add1stPToZBuffer")
#include "static_object.h"

extern "C" char DAT_1432440c8[];
extern "C" void sub_141799f40();

extern "C" void sub_1400a2e70() {
    static_object::String(DAT_1432440c8, "Add1stPToZBuffer", sub_141799f40);
}
