// name: Setting_bUseWaterHDR_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b3770 is the setting "bUseWaterHDR")
// sub_14178f2b0: registers SettingT<INISettingCollection> vftable in global and dispatches it via vslot +0x10.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b3770;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_14178f2b0() {
    try {
        DAT_1420b3770 = SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420b3770);
        ((Setting*)&DAT_1420b3770)->Destroy();
    } catch (...) {
        throw;
    }
}
