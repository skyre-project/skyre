// name: StaticInit_PlatformTable_143220c70  // src: GUESS (confidence: medium) (fills the global table that BSPlatform::FindTableRecord searches from temporary records, registers its cleanup)
// Static-init thunk: constructs four records into DAT_143220c70..d30 and atexit-registers sub_1417934a0.
#include "global_names.h"  // global names
struct Opaque_140097f40_r;
struct Rec;
extern "C" Rec* sub_140ce7930(Rec* self, int id, void* a3, void* a4);
extern "C" void sub_140603bf0(void* obj, unsigned id, void* rec);
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void sub_1417934a0(void);
extern "C" char DAT_143220c70[];
extern "C" char DAT_143220cb0[];
extern "C" char DAT_143220cf0[];
extern "C" char DAT_143220d30[];

extern "C" int sub_140097f40() {
    try {
        char s1[24];
        char s2[40];
        Opaque_140097f40_r* r;    // sub_140ce7930: r8/r9 are dead (r8 overwritten, r9 only home-spilled by the "%d" formatter)
        r = (Opaque_140097f40_r*)(sub_140ce7930((Rec*)s1, 1, nullptr, nullptr));
        sub_140603bf0(g_StaticInit_PlatformTable_data, 0x5F5E7B6, r);
        r = (Opaque_140097f40_r*)(sub_140ce7930((Rec*)s2, 1, nullptr, nullptr));
        sub_140603bf0(DAT_143220cb0, 0x5F5E7ED, r);
        r = (Opaque_140097f40_r*)(sub_140ce7930((Rec*)s1, 1, nullptr, nullptr));
        sub_140603bf0(DAT_143220cf0, 0x5F5E83B, r);
        r = (Opaque_140097f40_r*)(sub_140ce7930((Rec*)s2, 1, nullptr, nullptr));
        sub_140603bf0(DAT_143220d30, 0x5F5E874, r);
    } catch (...) {
        throw;
    }
    return crt_atexit(sub_1417934a0);
}
