// name: Setting_bGamepadLookApplySnapToAxis_Controls_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b8590 is the setting "bGamepadLookApplySnapToAxis:Controls")
// sub_14179e520: init global INISettingCollection setting, register via vfunc +0x10, then destroy it.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b8590;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

namespace {
struct SettingGuard {
    void* p;
    ~SettingGuard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_14179e520() {
    SettingGuard g;
    DAT_1420b8590 = (void*)SettingT_INISettingCollection_vftable;
    g.p = (void*)&DAT_1420b8590;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420b8590);
}
