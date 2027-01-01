// name: FixedString_Open_Init  // src: EXE (constructs the BSFixedString at 143255ca8 from "Open")
#include "static_object.h"

extern "C" char DAT_143255ca8[];
extern "C" void sub_1417a4c70();

extern "C" void sub_1400b4580() {
    static_object::StringNoexcept(DAT_143255ca8, "Open", sub_1417a4c70);
}
