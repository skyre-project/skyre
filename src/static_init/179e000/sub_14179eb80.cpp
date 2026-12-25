// name: Setting_fGamepadLookAccelYawMult_Controls_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b8530 is the setting "fGamepadLookAccelYawMult:Controls")
// sub_14179eb80: installs SettingT<INISettingCollection> vtable into global, invokes singleton vfunc+0x10, then cleans up global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b8530;

namespace {
struct Guard {
    ~Guard() { ((Setting*)&DAT_1420b8530)->Destroy(); }
};
}

extern "C" void sub_14179eb80() {
    Guard g;
    DAT_1420b8530 = SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420b8530);
}
