// name: Setting_bSAO_CS_Downscaled_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d8ab8 is the setting "bSAO_CS_Downscaled:Display")
// sub_1417c4e30: store SettingT<INISettingCollection> vftable into global, call vfunc +0x10 on singleton, then sub_140fc2320 on the slot.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d8ab8;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417c4e30(void) {
    try {
        DAT_1420d8ab8 = SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting(&DAT_1420d8ab8);
        ((Setting*)&DAT_1420d8ab8)->Destroy();
    } catch (...) {
        throw;
    }
}
