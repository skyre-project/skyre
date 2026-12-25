// name: Setting_fTetherOffsetZ_Cart_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14209e178 is the setting "fTetherOffsetZ:Cart")
// Registers the INISettingCollection setting global via getter vtable slot 0x10, then finalizes it.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_14209e178;

extern "C" void sub_14174d850(void) {
    try {
        DAT_14209e178 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_14209e178);
        ((Setting*)&DAT_14209e178)->Destroy();
    } catch (...) {
        throw;
    }
}
