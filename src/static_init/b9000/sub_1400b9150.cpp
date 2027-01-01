// name: FixedString_SortValue_Init  // src: EXE (constructs the BSFixedString at 143257db8 from "SortValue")
#include "static_object.h"

extern "C" char DAT_143257db8[];
extern "C" void BSFixedString_Release_On_a7110();

extern "C" void sub_1400b9150() {
    static_object::String(DAT_143257db8, "SortValue", BSFixedString_Release_On_a7110);
}
