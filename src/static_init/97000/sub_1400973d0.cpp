// name: FixedString_self_Init  // src: EXE (constructs the BSFixedString at 143220840 from "self")
#include "static_object.h"

extern "C" char DAT_143220840[];
extern "C" void BSFixedString_Release_On_93050();

extern "C" void sub_1400973d0() {
    static_object::StringNoexcept(DAT_143220840, "self", BSFixedString_Release_On_93050);
}
