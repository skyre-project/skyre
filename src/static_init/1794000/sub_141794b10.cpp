// name: Setting_bAllowYesToAll_MESSAGES_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b62a8 is the setting "bAllowYesToAll:MESSAGES")
// sub_141794b10: static-init thunk; installs INISettingCollection vtable into DAT_1420b62a8, registers it via virtual call, then runs cleanup.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b62a8;

extern "C" void sub_141794b10(void) {
    try {
        DAT_1420b62a8 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420b62a8);
        ((Setting*)&DAT_1420b62a8)->Destroy();
    } catch (...) {
        throw;
    }
}
