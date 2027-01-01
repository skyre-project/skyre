// name: FixedString_Add1stPToZBuffer_Init  // src: EXE (constructs the BSFixedString at 1431dfea8 from "Add1stPToZBuffer")
#include "static_object.h"

extern "C" char DAT_1431dfea8[];
extern "C" void sub_14174a740();

extern "C" void sub_14001d9b0() {
    static_object::String(DAT_1431dfea8, "Add1stPToZBuffer", sub_14174a740);
}
