// name: FixedString_Int_Init  // src: EXE (constructs the BSFixedString at 1433d3a60 from "Int")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1433d3a60[];
extern "C" void sub_1417c08f0();

extern "C" void sub_1400fea00() {
    static_object::StringNoexcept(g_strInt, "Int", sub_1417c08f0);
}
