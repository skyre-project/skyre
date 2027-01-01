// name: FixedString_Cleanup_Init  // src: EXE (constructs the BSFixedString at 1431e0ce0 from "Cleanup")
#include "static_object.h"

extern "C" char DAT_1431e0ce0[];
extern "C" void sub_14174e0e0();

extern "C" void sub_140023c30() {
    static_object::String(DAT_1431e0ce0, "Cleanup", sub_14174e0e0);
}
