// name: Setting_fHorseOffsetX_Cart_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14209e040 is the setting "fHorseOffsetX:Cart")
// sub_14174d530: init INI setting-collection global (vtable store, vfunc call on singleton, then sub_140fc2320).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_14209e040;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_14174d530(void) {
    try {
        DAT_14209e040 = SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting(&DAT_14209e040);
        ((Setting*)&DAT_14209e040)->Destroy();
    } catch (...) {
        throw;
    }
}
