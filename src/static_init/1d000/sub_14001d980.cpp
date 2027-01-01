// name: FixedString_AccumLight_Init  // src: EXE (constructs the BSFixedString at 1431dfe30 from "AccumLight")
#include "static_object.h"

extern "C" char DAT_1431dfe30[];
extern "C" void sub_14174a730();

extern "C" void sub_14001d980() {
    static_object::String(DAT_1431dfe30, "AccumLight", sub_14174a730);
}
