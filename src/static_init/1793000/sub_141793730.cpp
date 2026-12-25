// name: Setting_bAllowProfileTransfer_SaveGame_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b5468 is the setting "bAllowProfileTransfer:SaveGame")
// sub_141793730: stores SettingT<INISettingCollection> vftable into DAT_1420b5468, virtual-dispatches on sub_14019d780() result, then calls sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b5468;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_141793730(void) {
    try {
        DAT_1420b5468 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420b5468);
        ((Setting*)&DAT_1420b5468)->Destroy();
    } catch (...) {
        throw;
    }
}
