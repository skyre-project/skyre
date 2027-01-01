// name: FixedString_Cleanup_Init  // src: EXE (constructs the BSFixedString at 14219e748 from "Cleanup")
#include "static_object.h"

extern "C" char DAT_14219e748[];
extern "C" void BSFixedString_Release_On_3fd40();

extern "C" void sub_14000d150() {
    static_object::String(DAT_14219e748, "Cleanup", BSFixedString_Release_On_3fd40);
}
