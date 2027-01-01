// name: FixedString_MainZPrepass_Init  // src: EXE (constructs the BSFixedString at 143243fd0 from "MainZPrepass")
#include "static_object.h"

extern "C" char DAT_143243fd0[];
extern "C" void sub_14179a0a0();

extern "C" void sub_1400a3290() {
    static_object::String(DAT_143243fd0, "MainZPrepass", sub_14179a0a0);
}
