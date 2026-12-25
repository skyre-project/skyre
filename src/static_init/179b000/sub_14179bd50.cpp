// name: Setting_fDDOFFocusDelay_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b73d8 is the setting "fDDOFFocusDelay:Display")
// sub_14179bd50: stores SettingT<INISettingCollection> vftable into global, calls virtual +0x10 on sub_14019d780() result, then releases global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b73d8;

namespace {
struct SettingGuard {
    void* p;
    ~SettingGuard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_14179bd50() {
    SettingGuard g{&DAT_1420b73d8};
    DAT_1420b73d8 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420b73d8);
}
