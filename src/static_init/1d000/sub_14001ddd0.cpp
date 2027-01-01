// name: FixedString_MainZPrepass_Init  // src: EXE (constructs the BSFixedString at 1431dfdb0 from "MainZPrepass")
#include "static_object.h"

extern "C" char DAT_1431dfdb0[];
extern "C" void sub_14174a8a0();

extern "C" void sub_14001ddd0() {
    static_object::String(DAT_1431dfdb0, "MainZPrepass", sub_14174a8a0);
}
