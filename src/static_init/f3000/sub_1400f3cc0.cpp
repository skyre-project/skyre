// name: Setting_bSlowDownForActorAvoidance_Pathfinding_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d4608 is the setting "bSlowDownForActorAvoidance:Pathfinding")
// Registry static-init thunk: sets TLS tag 0x66, registers DAT_1420d4608 via vfunc+8, restores tag, atexit(dtor).
#include "types/INISettingCollection.h"
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void dtor_1417b71e0(void);
extern "C" char DAT_1420d4608[];
extern "C" unsigned int DAT_14369a278;

namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    __forceinline TagScope(unsigned* p) : slot(p), old(*p) { *p = 0x66; }
    __forceinline ~TagScope() { *slot = old; }
};
}

extern "C" int sub_1400f3cc0() {
    {
        TagScope t((unsigned*)(((char**)__readgsqword(0x58))[g_tls_index] + 0x768));
        INISettingCollection* r = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        r->InsertSetting(DAT_1420d4608);
    }
    return crt_atexit(dtor_1417b71e0);
}
