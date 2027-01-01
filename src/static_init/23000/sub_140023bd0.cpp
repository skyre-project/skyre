// name: FixedString_Add1stPToZBuffer_Init  // src: EXE (constructs the BSFixedString at 1431e0cc0 from "Add1stPToZBuffer")
#include "static_object.h"

extern "C" char DAT_1431e0cc0[];
extern "C" void sub_14174e0c0();

extern "C" void sub_140023bd0() {
    static_object::String(DAT_1431e0cc0, "Add1stPToZBuffer", sub_14174e0c0);
}
