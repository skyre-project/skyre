// name: FixedString_pa_KillingBlow_Init  // src: EXE (constructs the BSFixedString at 143243ec0 from "pa_KillingBlow")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143243ec0[];
extern "C" void sub_141799e90();

extern "C" void sub_1400a2c10() {
    static_object::String(g_strPaKillingBlow, "pa_KillingBlow", sub_141799e90);
}
