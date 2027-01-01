// name: FixedString_WaitMTRender_Init  // src: EXE (constructs the BSFixedString at 143698e70 from "WaitMTRender")
#include "static_object.h"

extern "C" char DAT_143698e70[];
extern "C" char desc_1417f0d58[];
extern "C" void sub_1417c7070();

extern "C" void sub_14010a220() {
    static_object::String(DAT_143698e70, desc_1417f0d58, sub_1417c7070);
}
