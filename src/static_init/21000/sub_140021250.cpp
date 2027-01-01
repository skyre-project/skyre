// name: FixedString_Depth_Init  // src: EXE (constructs the BSFixedString at 1431e0638 from "Depth")
#include "static_object.h"

extern "C" char DAT_1431e0638[];
extern "C" void sub_14174c740();

extern "C" void sub_140021250() {
    static_object::String(DAT_1431e0638, "Depth", sub_14174c740);
}
