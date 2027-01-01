// name: FixedString_Books_Init  // src: EXE (constructs the BSFixedString at 143257f30 from "Books")
#include "static_object.h"

extern "C" char DAT_143257f30[];
extern "C" void BSFixedString_Release_On_a73f0();

extern "C" void sub_1400b9720() {
    static_object::String(DAT_143257f30, "Books", BSFixedString_Release_On_a73f0);
}
