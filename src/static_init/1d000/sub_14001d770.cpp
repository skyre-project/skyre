// name: FixedString_SortABC_Init  // src: EXE (constructs the BSFixedString at 1431dfce0 from "SortABC")
#include "static_object.h"

extern "C" char DAT_1431dfce0[];
extern "C" void sub_14174a680();

extern "C" void sub_14001d770() {
    static_object::String(DAT_1431dfce0, "SortABC", sub_14174a680);
}
