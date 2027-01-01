// name: FixedString_Add1stPToZBuffer_Init  // src: EXE (constructs the BSFixedString at 1432044d8 from "Add1stPToZBuffer")
#include "static_object.h"

extern "C" char DAT_1432044d8[];
extern "C" void sub_14178fd30();

extern "C" void sub_14008f5e0() {
    static_object::String(DAT_1432044d8, "Add1stPToZBuffer", sub_14178fd30);
}
