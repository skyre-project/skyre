// name: BNetAccountMenu_ShowSpinner  // src: GUESS (confidence: medium) (calls ShowSpinner in the movie with a text)
// sub_14057ce90: when spinner-enable flags (mask 0x8f) >= 2, post a "ShowSpinner" query; if the result record has bit 6, follow up.
#include "skd_ints.h"
#include "global_names.h"  // global names
extern "C" void GFxValue_ObjectInterface_Invoke(void* a, void* b, long long extra, const char* name, void* recs, unsigned count, bool resolve);  // 140cf6160
extern "C" void GFxValue_ObjectInterface_ObjectRelease(long long a, void* t, long long p);  // 140cf6890

extern "C" void* DAT_143204d20;
extern "C" void* DAT_143204d30;
extern "C" unsigned int DAT_143204d28;
extern "C" char str_1418eec90[];

namespace {
struct Rec {
    long long a;
    unsigned b;
    long long c;
};
}

extern "C" void sub_14057ce90(s64 text /* src: GUESS (high) */) {
    unsigned r = g_LoginMenu_ResetGlobals_int & 0x8f;
    if (r >= 2) {
        Rec s;
        try {
            s.a = 0;
            s.b = 4;
            s.c = text;
            GFxValue_ObjectInterface_Invoke(g_LoginMenu_ResetGlobals_pGFxValue, g_pVObj, 0, str_ShowSpinner, &s, 1, r == 8);
            if ((s.b >> 6) & 1)
                GFxValue_ObjectInterface_ObjectRelease(s.a, &s, s.c);
        } catch (...) { throw; }
    }
}
