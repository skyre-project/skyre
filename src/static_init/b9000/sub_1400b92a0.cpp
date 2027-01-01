// name: FixedString_Books_Init  // src: EXE (constructs the BSFixedString at 143257e08 from "Books")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143257e08[];
extern "C" char DAT_1418172bc[];
extern "C" void BSFixedString_Release_On_a7270();

extern "C" void sub_1400b92a0() {
    static_object::String(DAT_143257e08, str_Books, BSFixedString_Release_On_a7270);
}
