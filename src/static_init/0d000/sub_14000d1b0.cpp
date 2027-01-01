// name: FixedString_Debug_Init  // src: EXE (constructs the BSFixedString at 14219e720 from "Debug")
#include "static_object.h"

extern "C" char DAT_14219e720[];
extern "C" void BSFixedString_Release_On_3fd60();

extern "C" void sub_14000d1b0() {
    static_object::String(DAT_14219e720, "Debug", BSFixedString_Release_On_3fd60);
}
