// name: FixedString_Depth_Init  // src: EXE (constructs the BSFixedString at 143204440 from "Depth")
#include "static_object.h"

extern "C" char DAT_143204440[];
extern "C" void sub_14178fd90();

extern "C" void sub_14008f700() {
    static_object::String(DAT_143204440, "Depth", sub_14178fd90);
}
