// name: FixedString_MainZPrepass_Init  // src: EXE (constructs the BSFixedString at 143230598 from "MainZPrepass")
#include "static_object.h"

extern "C" char DAT_143230598[];
extern "C" void sub_141797130();

extern "C" void sub_14009eb70() {
    static_object::String(DAT_143230598, "MainZPrepass", sub_141797130);
}
