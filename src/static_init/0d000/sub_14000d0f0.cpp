// name: FixedString_Add1stPToZBuffer_Init  // src: EXE (constructs the BSFixedString at 14219e728 from "Add1stPToZBuffer")
#include "static_object.h"

extern "C" char DAT_14219e728[];
extern "C" void BSFixedString_Release_On_3fd20();

extern "C" void sub_14000d0f0() {
    static_object::String(DAT_14219e728, "Add1stPToZBuffer", BSFixedString_Release_On_3fd20);
}
