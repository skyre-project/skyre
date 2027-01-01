// name: FixedString_Food_Init  // src: EXE (constructs the BSFixedString at 1431e04f0 from "~Food")
#include "static_object.h"

extern "C" char DAT_1431e04f0[];
extern "C" void sub_14174c380();

extern "C" void sub_140020aa0() {
    static_object::String(DAT_1431e04f0, "~Food", sub_14174c380);
}
