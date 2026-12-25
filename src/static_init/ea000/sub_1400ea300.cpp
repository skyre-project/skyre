// name: Setting_iLocation_X_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d02e0 is the setting "iLocation X:Display")
// sub_1400ea300: registry static-init thunk; sets TLS tag 0x66 around getter+vcall, restores, atexit(dtor).
#include "types/INISettingCollection.h"
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void Setting_iLocation_X_Display_AtExit();  // 1417b3440
extern "C" char DAT_1420d02e0[];

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;   // module TLS +0x768

namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope() : slot(&core1_tlsAllocTag) { old = *slot; *slot = 0x66; }
    ~TagScope() { *slot = old; }
};
}

extern "C" int sub_1400ea300() {
    {
        TagScope s;
        INISettingCollection* obj = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        obj->InsertSetting((void*)DAT_1420d02e0);
    }
    return crt_atexit(Setting_iLocation_X_Display_AtExit);
}
