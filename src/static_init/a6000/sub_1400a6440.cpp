// name: FixedString_Add1stPToZBuffer_Init  // src: EXE (constructs the BSFixedString at 143244bd8 from "Add1stPToZBuffer")
#include "static_object.h"

extern "C" char DAT_143244bd8[];
extern "C" void sub_14179ca50();

extern "C" void sub_1400a6440() {
    static_object::String(DAT_143244bd8, "Add1stPToZBuffer", sub_14179ca50);
}
