// name: Setting_bUseStraightLineCheckFirst_Pathfinding_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d41f8 is the setting "bUseStraightLineCheckFirst:Pathfinding")
// sub_1400f2700: TLS scope-guard thunk (tag 0x66 around a vcall), then atexit(sub_1417b6890).
#include "types/INISettingCollection.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void Setting_bUseStraightLineCheckFirst_Pathfinding_AtExit(void);  // 1417b6890
extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_1420d41f8[];

namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope(unsigned* s) : slot(s), old(*s) { *s = 0x66; }
    ~TagScope() { *slot = old; }
};
}

extern "C" int sub_1400f2700(void) {
    {
        unsigned int idx = g_tls_index;
        char* tls = (char*)__readgsqword(0x58);
        unsigned* tag = (unsigned*)(*(char**)(tls + (unsigned __int64)idx * 8) + 0x768);
        TagScope g(tag);
        INISettingCollection* obj = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        obj->InsertSetting((void*)Setting_bUseStraightLineCheckFirst_Pathfinding);
    }
    return crt_atexit(Setting_bUseStraightLineCheckFirst_Pathfinding_AtExit);
}
