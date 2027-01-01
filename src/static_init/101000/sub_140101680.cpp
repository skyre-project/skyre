// name: FixedString_ZPrePass1stPerson_Init  // src: EXE (constructs the BSFixedString at 1433d5620 from "ZPrePass1stPerson")
#include "static_object.h"

extern "C" char DAT_1433d5620[];
extern "C" char desc_1417f0b50[];
extern "C" void sub_1417c2090();

extern "C" void sub_140101680() {
    static_object::String(DAT_1433d5620, desc_1417f0b50, sub_1417c2090);
}
