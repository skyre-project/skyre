// name: FixedString_NULL_Init  // src: EXE (constructs the BSFixedString at 143273ac8 from "NULL")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143273ac8[];
extern "C" char DAT_141a20790[];
extern "C" void sub_1417b0e50();

extern "C" void sub_1400e3bc0() {
    static_object::StringNoexcept(DAT_143273ac8, str_NULL, sub_1417b0e50);
}
