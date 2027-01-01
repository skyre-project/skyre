// name: FixedString_SortABC_Init  // src: EXE (constructs the BSFixedString at 14325a728 from "SortABC")
#include "static_object.h"

extern "C" char DAT_14325a728[];
extern "C" char desc_141817350[];
extern "C" void sub_1417b0530();

extern "C" void sub_1400cadc0() {
    static_object::String(DAT_14325a728, desc_141817350, sub_1417b0530);
}
