// name: Setting_bHealthBarShowing_GamePlay_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b71c8 is the setting "bHealthBarShowing:GamePlay")
// Stores SettingT<INISettingCollection> vtable into global, calls sub_14019d780, virtual dispatch on result, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b71c8;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_14179af70(void) {
    try {
        DAT_1420b71c8 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420b71c8);
        ((Setting*)&DAT_1420b71c8)->Destroy();
    } catch (...) {
        throw;
    }
}
