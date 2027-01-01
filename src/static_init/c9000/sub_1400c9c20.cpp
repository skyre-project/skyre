// name: FixedString_Cleanup_Init  // src: EXE (constructs the BSFixedString at 14325a5f8 from "Cleanup")
#include "static_object.h"

extern "C" char DAT_14325a5f8[];
extern "C" void sub_1417afdd0();

extern "C" void sub_1400c9c20() {
    static_object::String(DAT_14325a5f8, "Cleanup", sub_1417afdd0);
}
