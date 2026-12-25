// name: Setting_fInitialPowerBashDelay_Controls_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b8380 is the setting "fInitialPowerBashDelay:Controls")
// sub_14179ed60: installs SettingT<INISettingCollection> vtable into DAT_1420b8380, calls sub_14019d780 and a vfunc+0x10 on the result, then releases via sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char vtbl_1417ee3f8[];
extern "C" void* DAT_1420b8380;

namespace {
struct SettingGuard {
    Setting* p;
    ~SettingGuard() { p->Destroy(); }
};
}

extern "C" void sub_14179ed60(void) {
    SettingGuard g = { (Setting*)&Setting_fInitialPowerBashDelay_Controls };
    Setting_fInitialPowerBashDelay_Controls = (void*)vtbl_1417ee3f8;
    INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v->RemoveSetting(&Setting_fInitialPowerBashDelay_Controls);
}
