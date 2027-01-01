// name: FixedString_DirectionalSwMap_Init  // src: EXE (constructs the BSFixedString at 143204450 from "DirectionalSwMap")
#include "static_object.h"

extern "C" char DAT_143204450[];
extern "C" void sub_14178fdb0();

extern "C" void sub_14008f760() {
    static_object::String(DAT_143204450, "DirectionalSwMap", sub_14178fdb0);
}
