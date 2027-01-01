// name: FixedString_Books_Init  // src: EXE (constructs the BSFixedString at 1431a5580 from "Books")
#include "static_object.h"

extern "C" char DAT_1431a5580[];
extern "C" void BSFixedString_Release_On_46c70();

extern "C" void sub_140017ce0() {
    static_object::String(DAT_1431a5580, "Books", BSFixedString_Release_On_46c70);
}
