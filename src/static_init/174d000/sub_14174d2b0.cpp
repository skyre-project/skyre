// name: Setting_fCartLimitMin_Cart_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14209e130 is the setting "fCartLimitMin:Cart")
// sub_14174d2b0: sets global vftable ptr, calls sub_14019d780()->vslot[+0x10](&global), then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* DAT_14209e130;
extern "C" char DAT_1417ee3f8[];
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_14174d2b0(void) {
    try {
        DAT_14209e130 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_14209e130);
        ((Setting*)&DAT_14209e130)->Destroy();
    } catch (...) {
        throw;
    }
}
