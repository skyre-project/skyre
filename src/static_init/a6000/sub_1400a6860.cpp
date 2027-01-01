// name: FixedString_MainZPrepass_Init  // src: EXE (constructs the BSFixedString at 143244ae0 from "MainZPrepass")
#include "static_object.h"

extern "C" char DAT_143244ae0[];
extern "C" void sub_14179cbb0();

extern "C" void sub_1400a6860() {
    static_object::String(DAT_143244ae0, "MainZPrepass", sub_14179cbb0);
}
