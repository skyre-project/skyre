// name: Setting_fSixaxisAlphaMin_Controls_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b88f0 is the setting "fSixaxisAlphaMin:Controls")
// sub_14179f800: static-init thunk; set SettingT<INISettingCollection> vtable global, call getter + vcall +0x10, then dtor-guard
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char vtbl_1417ee3f8[];
extern "C" void* DAT_1420b88f0;

namespace {
struct SettingDtorGuard {
    ~SettingDtorGuard() { ((Setting*)&Setting_fSixaxisAlphaMin_Controls)->Destroy(); }
};
}

extern "C" void sub_14179f800() {
    SettingDtorGuard g;
    Setting_fSixaxisAlphaMin_Controls = (void*)vtbl_1417ee3f8;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&Setting_fSixaxisAlphaMin_Controls);
}
