// name: FixedString_MainZPrepass_Init  // src: EXE (constructs the BSFixedString at 143220870 from "MainZPrepass")
#include "static_object.h"

extern "C" char DAT_143220870[];
extern "C" void sub_141793200();

extern "C" void sub_140097900() {
    static_object::String(DAT_143220870, "MainZPrepass", sub_141793200);
}
