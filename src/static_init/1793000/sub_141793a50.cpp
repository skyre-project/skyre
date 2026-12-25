// name: Setting_iAutoSaveCount_SaveGame_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b5528 is the setting "iAutoSaveCount:SaveGame")
// sub_141793a50: installs INISettingCollection vtable into global, dispatches via returned object's vtable slot 0x10, then calls sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b5528;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_141793a50() {
    try {
        DAT_1420b5528 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420b5528);
        ((Setting*)&DAT_1420b5528)->Destroy();
    } catch (...) {
        throw;
    }
}
