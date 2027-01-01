// name: FixedString_SaveDataAlloc_Init  // src: EXE (constructs the BSFixedString at 143699e50 from "SaveDataAlloc")
#include "static_object.h"

extern "C" char DAT_143699e50[];
extern "C" char desc_141b51f68[];
extern "C" void sub_1417c7450();

extern "C" void sub_14010a740() {
    static_object::String(DAT_143699e50, desc_141b51f68, sub_1417c7450);
}
