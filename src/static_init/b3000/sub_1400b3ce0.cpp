// name: FixedString_Books_Init  // src: EXE (constructs the BSFixedString at 143255b40 from "Books")
#include "static_object.h"

extern "C" char DAT_143255b40[];
extern "C" void sub_1417a4850();

extern "C" void sub_1400b3ce0() {
    static_object::String(DAT_143255b40, "Books", sub_1417a4850);
}
