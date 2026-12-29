// name: StaticInit_RegisterHashedGlobals  // src: GUESS (confidence: low) (four DAT_ objects registered with hash-like constant ids, then atexit cleanup)
// sub_1400980a0 -- static-initializer: four registry entries; each builds a small temp via sub_140ce7930(&tmp, 2)
// and registers it with sub_140603bf0(&DAT, id, tmp-result). Two stack temps (24 / 40 bytes) reused alternately.
// Then atexit(dtor_1417934e0).
#include "global_names.h"  // global names
struct Rec;
extern "C" void* BSPlatform_ContentVersion_ctor(Rec* self, int id);  // 140ce7930
extern "C" void MakeContentIdWithVersion(void* obj, unsigned id, void* val);  // 140603bf0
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
            MakeContentIdWithVersion(g_StaticInit_RegisterHashedGlobals_data, 0x3d9666, BSPlatform_ContentVersion_ctor((Rec*)a, 2));
            MakeContentIdWithVersion(DAT_143220bb0, 0x3e3a3d, BSPlatform_ContentVersion_ctor((Rec*)b, 2));
            MakeContentIdWithVersion(DAT_143220bf0, 0x3f1a3f, BSPlatform_ContentVersion_ctor((Rec*)a, 2));
            MakeContentIdWithVersion(DAT_143220c30, 0x409a99, BSPlatform_ContentVersion_ctor((Rec*)b, 2));
        } catch (...) { throw; }
    }
    atexit(dtor_1417934e0);
}
