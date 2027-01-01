// name: FixedString_Food_Init  // src: EXE (constructs the BSFixedString at 143257f70 from "~Food")
#include "static_object.h"

extern "C" char DAT_143257f70[];
extern "C" void BSFixedString_Release_On_a7430();

extern "C" void sub_1400b97e0() {
    static_object::String(DAT_143257f70, "~Food", BSFixedString_Release_On_a7430);
}
