// name: StaticInit_RegisterHashedGlobals  // src: GUESS (confidence: low) (four DAT_ objects registered with hash-like constant ids, then atexit cleanup)
// sub_1400980a0 -- static-initializer: four registry entries; each builds a small temp via sub_140ce7930(&tmp, 2)
// and registers it with sub_140603bf0(&DAT, id, tmp-result). Two stack temps (24 / 40 bytes) reused alternately.
// Then atexit(dtor_1417934e0).
#include "global_names.h"  // global names
struct Rec;
extern "C" void* sub_140ce7930(Rec* self, int id);
extern "C" void sub_140603bf0(void* obj, unsigned id, void* val);
extern "C" int atexit(void (*func)(void));
extern "C" void dtor_1417934e0(void);
extern "C" char DAT_143220b70[];
extern "C" char DAT_143220bb0[];
extern "C" char DAT_143220bf0[];
extern "C" char DAT_143220c30[];

extern "C" void sub_1400980a0() {
    {
        char a[24];
        char b[40];
        try {
            sub_140603bf0(g_StaticInit_RegisterHashedGlobals_data, 0x3d9666, sub_140ce7930((Rec*)a, 2));
            sub_140603bf0(DAT_143220bb0, 0x3e3a3d, sub_140ce7930((Rec*)b, 2));
            sub_140603bf0(DAT_143220bf0, 0x3f1a3f, sub_140ce7930((Rec*)a, 2));
            sub_140603bf0(DAT_143220c30, 0x409a99, sub_140ce7930((Rec*)b, 2));
        } catch (...) { throw; }
    }
    atexit(dtor_1417934e0);
}
