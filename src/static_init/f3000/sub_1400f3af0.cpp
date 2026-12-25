// name: Setting_iMaxActorsToAvoid_Pathfinding_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d4578 is the setting "iMaxActorsToAvoid:Pathfinding")
// Registry static-init thunk: sets TLS tag 0x66 around a registry call, restores it, then atexit(dtor).
#include "types/INISettingCollection.h"
#include <intrin.h>
#include <windows.h>
#include "global_names.h"  // global names

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;   // module TLS +0x768
extern "C" int DAT_14369a278;
extern "C" char DAT_1420d4578[];
extern "C" void Setting_iMaxActorsToAvoid_Pathfinding_AtExit(void);  // 1417b7130
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930

namespace {
struct TagScope {
    int* slot;
    int saved;
    TagScope() {
        slot = (int*)(*(char**)(__readgsqword(0x58) + (unsigned)g_tls_index * 8) + 0x768);
        saved = *slot;
        *slot = 0x66;
    }
    ~TagScope() { *slot = saved; }
};
}

extern "C" int sub_1400f3af0() {
    {
        TagScope g;
        INISettingCollection* o = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        o->InsertSetting(DAT_1420d4578);
    }
    return crt_atexit(Setting_iMaxActorsToAvoid_Pathfinding_AtExit);
}
