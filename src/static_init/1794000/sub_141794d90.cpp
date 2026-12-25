// name: Setting_bCheckRuntimeCollisions_Archive_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b5ff0 is the setting "bCheckRuntimeCollisions:Archive")
// sub_141794d90: stores vtable into DAT_1420b5ff0, calls getter, vcalls +0x10 on it, then calls sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b5ff0;

extern "C" void sub_141794d90() {
    try {
        DAT_1420b5ff0 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420b5ff0);
        ((Setting*)&DAT_1420b5ff0)->Destroy();
    } catch (...) {
        throw;
    }
}
