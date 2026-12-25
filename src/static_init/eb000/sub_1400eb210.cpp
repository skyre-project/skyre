// name: Setting_bAllowCharacterBumper_HAVOK_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d1a08 is the setting "bAllowCharacterBumper:HAVOK")
// sub_1400eb210: TLS tag-scoped registration of DAT_1420d1a08 via sub_14019d780 vtable slot 1, then atexit(dtor).
#include "types/INISettingCollection.h"
#include <windows.h>

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" char DAT_1420d1a08[];
extern "C" void dtor_1417b3e10(void);

namespace {
extern "C" __declspec(thread) unsigned g_tlsTag;

struct TagScope {
    unsigned saved;
    TagScope() : saved(g_tlsTag) { g_tlsTag = 0x66; }
    ~TagScope() { g_tlsTag = saved; }
};
}

extern "C" int sub_1400eb210(void) {
    {
        TagScope s;
        INISettingCollection* o = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        o->InsertSetting(DAT_1420d1a08);
    }
    return crt_atexit(dtor_1417b3e10);
}
