// name: Setting_fUIMistMenu_LogoOnscreenPanThresholdY_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bb758 is the setting "fUIMistMenu_LogoOnscreenPanThresholdY:Interface")
// sub_1417a90d0: init SettingT<INISettingCollection> global, register via factory vfunc 0x10, then finalize it.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420bb758;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420bb758)->Destroy(); }
};
}

extern "C" void sub_1417a90d0(void) {
    SettingGuard g;
    DAT_1420bb758 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420bb758);
}
