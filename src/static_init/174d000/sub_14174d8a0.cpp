// name: Setting_fTipImpulse_Cart_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14209e028 is the setting "fTipImpulse:Cart")
// sub_14174d8a0: init INISettingCollection vtable into global, call vfunc+0x10 on singleton, then sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_14209e028;

extern "C" void sub_14174d8a0() {
    try {
        DAT_14209e028 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_14209e028);
        ((Setting*)&DAT_14209e028)->Destroy();
    } catch (...) {
        throw;
    }
}
