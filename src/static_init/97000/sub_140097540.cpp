// name: FixedString_Cleanup_Init  // src: EXE (constructs the BSFixedString at 143220988 from "Cleanup")
#include "static_object.h"

extern "C" char DAT_143220988[];
extern "C" void sub_1417930c0();

extern "C" void sub_140097540() {
    static_object::String(DAT_143220988, "Cleanup", sub_1417930c0);
}
