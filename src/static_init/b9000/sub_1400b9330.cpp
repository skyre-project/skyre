// name: FixedString_Books_Init  // src: EXE (constructs the BSFixedString at 143257e58 from "~Books")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143257e58[];
extern "C" char DAT_141817338[];
extern "C" void BSFixedString_Release_On_a72a0();

extern "C" void sub_1400b9330() {
    static_object::String(DAT_143257e58, str_Books_2, BSFixedString_Release_On_a72a0);
}
