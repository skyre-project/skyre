// name: FixedString_Books_Init  // src: EXE (constructs the BSFixedString at 143244250 from "~Books")
#include "static_object.h"

extern "C" char DAT_143244250[];
extern "C" void sub_14179a940();

extern "C" void sub_1400a4290() {
    static_object::String(DAT_143244250, "~Books", sub_14179a940);
}
