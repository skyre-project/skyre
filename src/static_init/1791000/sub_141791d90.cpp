// name: Setting_fCloakEffectUpdateInterval_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b48d0 is the setting "fCloakEffectUpdateInterval:General")
// sub_141791d90: init global Setting object via vtable, call virtual slot 0x10, then destroy it.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1420b48d0[];
extern "C" char DAT_1417ee3f8[];

namespace {
struct Guard {
    void* p;
    ~Guard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_141791d90() {
    *(void**)DAT_1420b48d0 = (void*)SettingT_INISettingCollection_vftable;
    Guard g = { (void*)DAT_1420b48d0 };
    INISettingCollection* obj = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    obj->RemoveSetting((void*)DAT_1420b48d0);
}
