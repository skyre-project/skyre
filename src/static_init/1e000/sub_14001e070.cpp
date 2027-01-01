// name: FixedString_SetStates_Init  // src: EXE (constructs the BSFixedString at 1431dfde8 from "SetStates")
#include "static_object.h"

extern "C" char DAT_1431dfde8[];
extern "C" void sub_14174a980();

extern "C" void sub_14001e070() {
    static_object::String(DAT_1431dfde8, "SetStates", sub_14174a980);
}
