// one-off: 0x14000c560 -- variant-A (/Ot) registry thunk preceded by a computed global:
//   g_derived = (g_base + 2) * g_base + 1;   then the usual TagScope + Register + atexit.
// Build: -EHs (pragma selects favor-speed like register_settings_3.cpp).
#pragma optimize("t", on)
#include "static_init_groups.h"

extern "C" int DAT_142079eb0;   // input
extern "C" int DAT_142077768;   // output
extern "C" Registry* sub_14019d780(); extern "C" const char DAT_142077760[]; extern "C" void sub_14173f500();
extern "C" void sub_14000c560() {
    DAT_142077768 = (DAT_142079eb0 + 2) * DAT_142079eb0 + 1;
    { TagScope g; sub_14019d780()->Register(DAT_142077760); }
    atexit(sub_14173f500);
}
