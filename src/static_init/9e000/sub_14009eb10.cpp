// name: FixedString_MainPassCulling_Init  // src: EXE (constructs the BSFixedString at 143230708 from "MainPassCulling")
#include "static_object.h"

extern "C" char DAT_143230708[];
extern "C" void sub_141797110();

extern "C" void sub_14009eb10() {
    static_object::String(DAT_143230708, "MainPassCulling", sub_141797110);
}
