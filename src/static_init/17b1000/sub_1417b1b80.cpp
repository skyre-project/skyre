// name: Setting_sArchiveToLoadInMemoryList_Archive_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ceca0 is the setting "sArchiveToLoadInMemoryList:Archive")
// sub_1417b1b80: set global vptr to DAT_1417ee3f8, virtual-dispatch on sub_14019d780() result, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420ceca0;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417b1b80(void) {
    try {
        DAT_1420ceca0 = SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting(&DAT_1420ceca0);
        ((Setting*)&DAT_1420ceca0)->Destroy();
    } catch (...) {
        throw;
    }
}
