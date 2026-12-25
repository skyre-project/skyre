// name: Setting_fRThumbDeadzoneMax_Controls_Init  // src: EXE (the SettingT<INISettingCollection> at 1420ccde0 is the setting "fRThumbDeadzoneMax:Controls")
// sub_1400e4450: registry static-init thunk; sets TLS tag 0x66, registers a vtable entry, then atexit(dtor).
#include "types/INISettingCollection.h"
#include <windows.h>

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" char DAT_1420ccde0[];
extern "C" void dtor_1417b13f0(void);

namespace {
extern "C" __declspec(thread) unsigned g_tlsTag;

struct TagScope {
    unsigned saved;
    explicit TagScope(unsigned v) : saved(g_tlsTag) { g_tlsTag = v; }
    ~TagScope() { g_tlsTag = saved; }
};
}

extern "C" int sub_1400e4450(void) {
    {
        TagScope ts(0x66);
        INISettingCollection* o = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        o->InsertSetting((void*)DAT_1420ccde0);
    }
    return crt_atexit(dtor_1417b13f0);
}
