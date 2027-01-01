// name: FixedString_Water_Init  // src: EXE (constructs the BSFixedString at 143230280 from "Water")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143230280[];
extern "C" void sub_141794420();

extern "C" void sub_14009ab70() {
    static_object::String(g_strWater, "Water", sub_141794420);
}
