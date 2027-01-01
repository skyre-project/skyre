// name: FixedString_MainCulling_Init  // src: EXE (constructs the BSFixedString at 14333af68 from "MainCulling")
#include "static_object.h"

extern "C" char DAT_14333af68[];
extern "C" char desc_1417f0cc0[];
extern "C" void sub_1417b5420();

extern "C" void sub_1400ef8b0() {
    static_object::String(DAT_14333af68, desc_1417f0cc0, sub_1417b5420);
}
