// name: FixedString_Cleanup_Init  // src: EXE (constructs the BSFixedString at 1431e06f0 from "Cleanup")
#include "static_object.h"

extern "C" char DAT_1431e06f0[];
extern "C" void sub_14174c700();

extern "C" void sub_140021190() {
    static_object::String(DAT_1431e06f0, "Cleanup", sub_14174c700);
}
