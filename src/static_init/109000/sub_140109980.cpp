// name: FixedString_AccumLight_Init  // src: EXE (constructs the BSFixedString at 143698de0 from "AccumLight")
#include "static_object.h"

extern "C" char DAT_143698de0[];
extern "C" char desc_1417f0c18[];
extern "C" void sub_1417c6d90();

extern "C" void sub_140109980() {
    static_object::String(DAT_143698de0, desc_1417f0c18, sub_1417c6d90);
}
