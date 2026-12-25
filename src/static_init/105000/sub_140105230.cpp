// name: Setting_bDeactivateAOOnSnow_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d8938 is the setting "bDeactivateAOOnSnow:Display")
// sub_140105230: TLS tag-scope (save, set 0x66, virtual call on sub_14019d780 result, restore), then atexit(dtor_1417c4570).
#include "types/INISettingCollection.h"
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void dtor_1417c4570(void);
extern "C" char DAT_1420d8938[];

namespace {
extern "C" __declspec(thread) unsigned g_tlsTag;

struct TagScope {
    unsigned saved;
    TagScope() : saved(g_tlsTag) { g_tlsTag = 0x66; }
    ~TagScope() { g_tlsTag = saved; }
};
}

extern "C" int sub_140105230(void) {
    {
        TagScope t;
        INISettingCollection* o = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        o->InsertSetting((void*)DAT_1420d8938);
    }
    return crt_atexit(dtor_1417c4570);
}
