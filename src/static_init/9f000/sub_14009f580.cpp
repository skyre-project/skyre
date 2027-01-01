// name: FixedString_Cleanup_Init  // src: EXE (constructs the BSFixedString at 143242590 from "Cleanup")
#include "static_object.h"

extern "C" char DAT_143242590[];
extern "C" void sub_1417975c0();

extern "C" void sub_14009f580() {
    static_object::String(DAT_143242590, "Cleanup", sub_1417975c0);
}
