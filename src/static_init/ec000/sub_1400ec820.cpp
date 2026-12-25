// name: Setting_fSnapMaxAngularVelocity_RagdollAnim_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d1b58 is the setting "fSnapMaxAngularVelocity:RagdollAnim")
// sub_1400ec820: TLS-tagged registry static-init thunk; registers atexit dtor for sub_1417b4c40.
#include "types/INISettingCollection.h"
#include <windows.h>
#include <stddef.h>

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" char DAT_1420d1b58[];
extern "C" void dtor_1417b4c40(void);

extern "C" __declspec(thread) unsigned g_tlsTag;

namespace {
struct TagScope {
    unsigned old;
    TagScope() { old = g_tlsTag; g_tlsTag = 0x66; }
    ~TagScope() { g_tlsTag = old; }
};
}

extern "C" int sub_1400ec820(void) {
    {
        TagScope t;
        INISettingCollection* o = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        o->InsertSetting(DAT_1420d1b58);
    }
    return crt_atexit(dtor_1417b4c40);
}
