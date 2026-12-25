// name: Setting_fMapLocalHeight_MapMenu_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142079f50 is the setting "fMapLocalHeight:MapMenu")
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_142079f50;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

// Installs SettingT<INISettingCollection> vtable into global, dispatches vfunc+0x10 on singleton, then tears down global.
extern "C" void sub_141743990(void) {
    try {
        DAT_142079f50 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_142079f50);
        ((Setting*)&DAT_142079f50)->Destroy();
    } catch (...) {
        throw;
    }
}
