// name: Setting_fSpecularLODFadeStart_LightingShader_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d6bd8 is the setting "fSpecularLODFadeStart:LightingShader")
// sub_140100a30: TLS-tag scope guard around virtual init call, then atexit(dtor_1417c1bb0).
#include "types/INISettingCollection.h"
#include <windows.h>

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void dtor_1417c1bb0(void);
extern "C" char DAT_1420d6bd8[];

namespace {
extern "C" __declspec(thread) unsigned g_tlsTag;

struct TagScope {
    unsigned saved;
    explicit TagScope(unsigned v) : saved(g_tlsTag) { g_tlsTag = v; }
    ~TagScope() { g_tlsTag = saved; }
};
}

extern "C" int sub_140100a30(void) {
    {
        TagScope s(0x66);
        INISettingCollection* obj = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        obj->InsertSetting(DAT_1420d6bd8);
    }
    return crt_atexit(dtor_1417c1bb0);
}
