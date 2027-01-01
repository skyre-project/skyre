// name: FixedString_Food_Init  // src: EXE (constructs the BSFixedString at 143256140 from "~Food")
#include "static_object.h"

extern "C" char DAT_143256140[];
extern "C" void sub_1417a5710();

extern "C" void sub_1400b58e0() {
    static_object::String(DAT_143256140, "~Food", sub_1417a5710);
}
