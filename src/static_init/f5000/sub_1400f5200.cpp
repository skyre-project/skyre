// name: Setting_bAvoidBoxTriggersFailure_Pathfinding_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d49f0 is the setting "bAvoidBoxTriggersFailure:Pathfinding")
// sub_1400f5200: registry static-init thunk; TLS tag scope around getter + vcall, then atexit(sub_1417b7710).
#include "types/INISettingCollection.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void Setting_bAvoidBoxTriggersFailure_Pathfinding_AtExit(void);  // 1417b7710
extern "C" char DAT_1420d49f0[];
extern "C" unsigned DAT_14369a278;

namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope(unsigned* s) : slot(s), old(*s) { *s = 0x66; }
    ~TagScope() { *slot = old; }
};
}

extern "C" int sub_1400f5200() {
    {
        unsigned idx = g_tls_index;
        char* tls = (char*)__readgsqword(0x58);
        unsigned* p = (unsigned*)(*(char**)(tls + idx * 8) + 0x768);
        TagScope g(p);
        INISettingCollection* o = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        o->InsertSetting(DAT_1420d49f0);
    }
    return crt_atexit(Setting_bAvoidBoxTriggersFailure_Pathfinding_AtExit);
}
