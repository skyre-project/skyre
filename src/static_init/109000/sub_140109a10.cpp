// name: FixedString_Cleanup_Init  // src: EXE (constructs the BSFixedString at 143698e78 from "Cleanup")
#include "static_object.h"

extern "C" char DAT_143698e78[];
extern "C" char desc_1417f0d68[];
extern "C" void sub_1417c6dc0();

extern "C" void sub_140109a10() {
    static_object::String(DAT_143698e78, desc_1417f0d68, sub_1417c6dc0);
}
