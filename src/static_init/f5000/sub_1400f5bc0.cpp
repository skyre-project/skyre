// name: Setting_fDefaultPreferredFactor_Pathfinding_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d4c58 is the setting "fDefaultPreferredFactor:Pathfinding")
// sub_1400f5bc0: registry static-init thunk; sets TLS tag 0x66, calls vtbl+8 on singleton, restores tag, atexit(dtor).
#include "types/INISettingCollection.h"
#include <windows.h>

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void dtor_1417b7b00(void);
extern "C" char DAT_1420d4c58[];

namespace {
extern "C" __declspec(thread) unsigned g_tlsTag;

struct TagScope {
    unsigned old;
    explicit TagScope(unsigned v) : old(g_tlsTag) { g_tlsTag = v; }
    ~TagScope() { g_tlsTag = old; }
};
}

extern "C" int sub_1400f5bc0() {
    {
        TagScope s(0x66);
        INISettingCollection* o = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        o->InsertSetting(DAT_1420d4c58);
    }
    return crt_atexit(dtor_1417b7b00);
}
