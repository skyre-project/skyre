// name: FixedString_Books_Init  // src: EXE (constructs the BSFixedString at 143257f80 from "~Books")
#include "static_object.h"

extern "C" char DAT_143257f80[];
extern "C" void BSFixedString_Release_On_a7420();

extern "C" void sub_1400b97b0() {
    static_object::String(DAT_143257f80, "~Books", BSFixedString_Release_On_a7420);
}
