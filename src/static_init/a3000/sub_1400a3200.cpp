// name: FixedString_InvalidateAccum_Init  // src: EXE (constructs the BSFixedString at 143244038 from "InvalidateAccum")
#include "static_object.h"

extern "C" char DAT_143244038[];
extern "C" void sub_14179a070();

extern "C" void sub_1400a3200() {
    static_object::String(DAT_143244038, "InvalidateAccum", sub_14179a070);
}
