// name: FixedString_bhkMemorySystem_Init  // src: EXE (constructs the BSFixedString at 1433387d8 from "bhkMemorySystem")
#include "static_object.h"

extern "C" char DAT_1433387d8[];
extern "C" char desc_141a8ab88[];
extern "C" void sub_1417b5090();

extern "C" void sub_1400ed310() {
    static_object::String(DAT_1433387d8, desc_141a8ab88, sub_1417b5090);
}
