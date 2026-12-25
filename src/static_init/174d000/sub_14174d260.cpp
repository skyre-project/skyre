// name: Setting_fCartLimitMax_Cart_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14209e118 is the setting "fCartLimitMax:Cart")
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_14209e118;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

// Registers SettingT<INISettingCollection> vtable in global, dispatches via getter's vtable slot +0x10, then calls sub_140fc2320.
extern "C" void sub_14174d260(void) {
    try {
        DAT_14209e118 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_14209e118);
        ((Setting*)&DAT_14209e118)->Destroy();
    } catch (...) {
        throw;
    }
}
