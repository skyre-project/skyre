// name: Setting_bLoadMarkers_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b6140 is the setting "bLoadMarkers:Display")
// sub_1417951f0: init DAT_1420b6140 to SettingT vftable, call singleton vfunc+0x10 with it, then sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b6140;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

namespace {
struct EhGuard {
    ~EhGuard() {}
};
}

extern "C" void sub_1417951f0(void) {
    EhGuard g;
    DAT_1420b6140 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420b6140);
    ((Setting*)&DAT_1420b6140)->Destroy();
}
