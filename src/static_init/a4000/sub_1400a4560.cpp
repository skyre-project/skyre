// name: FixedString_SortABC_Init  // src: EXE (constructs the BSFixedString at 143244268 from "SortABC")
#include "static_object.h"

extern "C" char DAT_143244268[];
extern "C" void sub_14179aa30();

extern "C" void sub_1400a4560() {
    static_object::String(DAT_143244268, "SortABC", sub_14179aa30);
}
