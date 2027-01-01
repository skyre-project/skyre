// name: FixedString_SortABC_Init  // src: EXE (constructs the BSFixedString at 143257da8 from "SortABC")
#include "static_object.h"

extern "C" char DAT_143257da8[];
extern "C" void BSFixedString_Release_On_a7100();

extern "C" void sub_1400b9120() {
    static_object::String(DAT_143257da8, "SortABC", BSFixedString_Release_On_a7100);
}
