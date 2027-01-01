// name: FixedString_Add1stPToZBuffer_Init  // src: EXE (constructs the BSFixedString at 143255f70 from "Add1stPToZBuffer")
#include "static_object.h"

extern "C" char DAT_143255f70[];
extern "C" void sub_1417a5140();

extern "C" void sub_1400b4c50() {
    static_object::String(DAT_143255f70, "Add1stPToZBuffer", sub_1417a5140);
}
