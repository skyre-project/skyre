// name: FixedString_AccumLight_Init  // src: EXE (constructs the BSFixedString at 143244050 from "AccumLight")
#include "static_object.h"

extern "C" char DAT_143244050[];
extern "C" void sub_141799f30();

extern "C" void sub_1400a2e40() {
    static_object::String(DAT_143244050, "AccumLight", sub_141799f30);
}
