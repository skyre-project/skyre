// name: Setting_bEnableProfiling_Papyrus_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bcaf8 is the setting "bEnableProfiling:Papyrus")
// sub_1417adc20: init INISettingCollection global vtable, register via vfunc+0x10, then sub_140fc2320
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420bcaf8;

extern "C" void sub_1417adc20(void) {
    try {
        DAT_1420bcaf8 = SettingT_INISettingCollection_vftable;
        INISettingCollection* obj = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        obj->RemoveSetting(&DAT_1420bcaf8);
        ((Setting*)&DAT_1420bcaf8)->Destroy();
    } catch (...) {
        throw;
    }
}
