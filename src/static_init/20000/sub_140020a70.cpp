// name: FixedString_Books_Init  // src: EXE (constructs the BSFixedString at 1431e0500 from "~Books")
#include "static_object.h"

extern "C" char DAT_1431e0500[];
extern "C" void sub_14174c370();

extern "C" void sub_140020a70() {
    static_object::String(DAT_1431e0500, "~Books", sub_14174c370);
}
