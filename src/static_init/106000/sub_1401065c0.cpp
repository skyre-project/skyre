// name: Setting_fSnowSSSColorR_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d8b60 is the setting "fSnowSSSColorR:Display")
// Registry static-init thunk: tag-scoped registration via vtable slot 1, then atexit(dtor).
#include "types/INISettingCollection.h"
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void dtor_1417c5240(void);
extern "C" char DAT_1420d8b60[];

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;   // module TLS +0x768

namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope(unsigned v) : slot(&core1_tlsAllocTag), old(core1_tlsAllocTag) { *slot = v; }
    ~TagScope() { *slot = old; }
};
}

extern "C" int sub_1401065c0() {
    {
        TagScope s(0x66);
        INISettingCollection* o = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        o->InsertSetting((void*)DAT_1420d8b60);
    }
    return crt_atexit(dtor_1417c5240);
}
