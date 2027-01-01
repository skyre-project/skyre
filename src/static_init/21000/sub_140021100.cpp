// name: FixedString_AccumLight_Init  // src: EXE (constructs the BSFixedString at 1431e0658 from "AccumLight")
#include "static_object.h"

extern "C" char DAT_1431e0658[];
extern "C" void sub_14174c6d0();

extern "C" void sub_140021100() {
    static_object::String(DAT_1431e0658, "AccumLight", sub_14174c6d0);
}
