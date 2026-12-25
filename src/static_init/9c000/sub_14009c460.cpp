// name: Setting_bUseThreadedParticleSystem_General_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b5bd0 is the setting "bUseThreadedParticleSystem:General")
// sub_14009c460: set TLS tag 0x66, call vfunc+8 on sub_14019d780() result with DAT_1420b5bd0, restore tag, atexit(dtor_1417956a0).
#include "types/INISettingCollection.h"
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" char DAT_1420b5bd0[];
extern "C" void dtor_1417956a0(void);

namespace {
extern "C" __declspec(thread) unsigned g_tlsTag;

struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope() : slot(&g_tlsTag), old(*slot) { *slot = 0x66; }
    ~TagScope() { *slot = old; }
};
}

extern "C" int sub_14009c460(void) {
    {
        TagScope s;
        INISettingCollection* obj = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        obj->InsertSetting((void*)DAT_1420b5bd0);
    }
    return crt_atexit(dtor_1417956a0);
}
