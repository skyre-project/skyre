// name: FixedString_1stPAccum_Init  // src: EXE (constructs the BSFixedString at 143220a08 from "1stPAccum")
#include "static_object.h"

extern "C" char DAT_143220a08[];
extern "C" void sub_141793070();

extern "C" void sub_140097450() {
    static_object::String(DAT_143220a08, "1stPAccum", sub_141793070);
}
