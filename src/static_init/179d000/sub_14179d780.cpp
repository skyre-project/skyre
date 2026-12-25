// name: Setting_fProcessListsUpdateTimeMax_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b7f98 is the setting "fProcessListsUpdateTimeMax:General")
// Static-init: set SettingT<INISettingCollection> vtable on a global setting, add it to the collection, then post-register it.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
struct Setting;

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char vtbl_1417ee3f8[];
extern "C" void* DAT_1420b7f98;

extern "C" void sub_14179d780()
{
    DAT_1420b7f98 = vtbl_1417ee3f8;
    try {
        INISettingCollection* coll = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        coll->RemoveSetting(&DAT_1420b7f98);
        ((Setting*)&DAT_1420b7f98)->Destroy();
    } catch (...) {
        throw;
    }
}
