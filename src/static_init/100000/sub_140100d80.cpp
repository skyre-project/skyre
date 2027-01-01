// name: FixedString_Add1stPToZBuffer_Init  // src: EXE (constructs the BSFixedString at 1433d56f0 from "Add1stPToZBuffer")
#include "static_object.h"

extern "C" char DAT_1433d56f0[];
extern "C" char desc_1417f0d20[];
extern "C" void sub_1417c1d90();

extern "C" void sub_140100d80() {
    static_object::String(DAT_1433d56f0, desc_1417f0d20, sub_1417c1d90);
}
