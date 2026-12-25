// name: Setting_sCopyProtectionTitle_CopyProtectionStrings_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b5f60 is the setting "sCopyProtectionTitle:CopyProtectionStrings")
// sub_141796630: set INISettingCollection setting vtable global, register it with the setting manager, then release it.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b5f60;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

namespace {
struct SettingGlobalGuard {
    ~SettingGlobalGuard() { ((Setting*)&DAT_1420b5f60)->Destroy(); }
};
}

extern "C" void sub_141796630(void) {
    SettingGlobalGuard g;
    DAT_1420b5f60 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* obj = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    obj->RemoveSetting((void*)&DAT_1420b5f60);
}
