// name: Setting_f1stPersonFarDepthRangeControlDriven_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d0388 is the setting "f1stPersonFarDepthRangeControlDriven:Display")
// sub_1417b30c0: sets DAT_1420d0388 to the INISettingCollection vtable, dispatches via sub_14019d780, then sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d0388;

extern "C" void sub_1417b30c0(void) {
    try {
        DAT_1420d0388 = SettingT_INISettingCollection_vftable;
        INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v->RemoveSetting(&DAT_1420d0388);
        ((Setting*)&DAT_1420d0388)->Destroy();
    } catch (...) {
        throw;
    }
}
