// name: FixedString_SortABC_Init  // src: EXE (constructs the BSFixedString at 1431e0518 from "SortABC")
#include "static_object.h"

extern "C" char DAT_1431e0518[];
extern "C" void sub_14174c460();

extern "C" void sub_140020d40() {
    static_object::String(DAT_1431e0518, "SortABC", sub_14174c460);
}
