// name: Setting_fLowHealthIModStrengthMin_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b7670 is the setting "fLowHealthIModStrengthMin:Display")
// sub_14179c200: set DAT_1420b7670 to SettingT<INISettingCollection> vtable, call getter and vslot+0x10, then sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void* DAT_1420b7670;
extern "C" char DAT_1417ee3f8[];

extern "C" void sub_14179c200(void) {
    try {
        DAT_1420b7670 = SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting(&DAT_1420b7670);
        ((Setting*)&DAT_1420b7670)->Destroy();
    } catch (...) {
        throw;
    }
}
