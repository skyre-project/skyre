// name: FixedString_Cleanup_Init  // src: EXE (constructs the BSFixedString at 143203498 from "Cleanup")
#include "static_object.h"

extern "C" char DAT_143203498[];
extern "C" void sub_14178e600();

extern "C" void sub_14008ae80() {
    static_object::String(DAT_143203498, "Cleanup", sub_14178e600);
}
