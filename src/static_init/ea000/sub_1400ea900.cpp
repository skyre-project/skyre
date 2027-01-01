// name: FixedString_bhkTaskletThread_Init  // src: EXE (constructs the BSFixedString at 143336548 from "bhkTaskletThread")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143336548[];
extern "C" char desc_141a7c258[];
extern "C" void sub_1417b3810();

extern "C" void sub_1400ea900() {
    static_object::String(HavokThreadNameSC, desc_141a7c258, sub_1417b3810);
}
