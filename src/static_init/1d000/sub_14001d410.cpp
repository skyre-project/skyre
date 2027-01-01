// name: FixedString_Books_Init  // src: EXE (constructs the BSFixedString at 1431dfc78 from "Books")
#include "static_object.h"

extern "C" char DAT_1431dfc78[];
extern "C" void sub_14174a560();

extern "C" void sub_14001d410() {
    static_object::String(DAT_1431dfc78, "Books", sub_14174a560);
}
