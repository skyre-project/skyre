// name: Setting_fSnowRimLightIntensity_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d8de8 is the setting "fSnowRimLightIntensity:Display")
// sub_1417c5b10: static-init thunk; sets SettingT<INISettingCollection> vtable global, registers via vcall, cleanup on scope exit
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>

struct Setting;

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char vtbl_1417ee3f8[];
extern "C" void* DAT_1420d8de8;

namespace {
struct SettingGuard {
    void* p;
    SettingGuard(void* q) : p(q) {}
    ~SettingGuard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_1417c5b10() {
    DAT_1420d8de8 = (void*)vtbl_1417ee3f8;
    SettingGuard g((void*)&DAT_1420d8de8);
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420d8de8);
}
