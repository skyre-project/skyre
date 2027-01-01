// name: FixedString_Wait1stPerson_Init  // src: EXE (constructs the BSFixedString at 14219e6e8 from "Wait1stPerson")
#include "static_object.h"

extern "C" char DAT_14219e6e8[];
extern "C" void BSFixedString_Release_On_3ffe0();

extern "C" void sub_14000d930() {
    static_object::String(DAT_14219e6e8, "Wait1stPerson", BSFixedString_Release_On_3ffe0);
}
