// name: FixedString_HKShield_Init  // src: EXE (constructs the BSFixedString at 143256520 from "HKShield")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143256520[];
extern "C" void sub_1417a63f0();

extern "C" void sub_1400b7660() {
    static_object::String(g_strHKShield, "HKShield", sub_1417a63f0);
}
