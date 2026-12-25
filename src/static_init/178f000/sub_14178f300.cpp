// name: Setting_bUseWaterHiRes_Water_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b3758 is the setting "bUseWaterHiRes:Water")
// sub_14178f300: init DAT_1420b3758 with SettingT<INISettingCollection> vftable, register via singleton vcall +0x10, then sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b3758;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_14178f300(void) {
    try {
        DAT_1420b3758 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420b3758);
        ((Setting*)&DAT_1420b3758)->Destroy();
    } catch (...) {
        throw;
    }
}
