// name: Setting_bDisableShadowJumps_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d94f8 is the setting "bDisableShadowJumps:Display")
// sub_140109530: TLS-tagged static-init thunk; calls obj->vt[1](&table) then atexit(dtor_1417c6af0)
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" char DAT_1420d94f8[];
extern "C" void dtor_1417c6af0(void);

extern "C" __declspec(thread) unsigned g_tlsAllocTag;

namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope() : slot(&g_tlsAllocTag), old(*slot) { *slot = 0x66; }
    ~TagScope() { *slot = old; }
};
}

extern "C" int sub_140109530(void) {
    {
        TagScope scope;
        INISettingCollection* obj = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        obj->InsertSetting((void*)Setting_bDisableShadowJumps_Display);
    }
    return crt_atexit(dtor_1417c6af0);
}
