// name: Setting_bModManagerMenuEnabled_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bb328 is the setting "bModManagerMenuEnabled:General")
// sub_1417a8410: init SettingT<INISettingCollection> global vtable slot, call getter + vfunc+0x10, then cleanup.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420bb328;

extern "C" void sub_1417a8410() {
    try {
        DAT_1420bb328 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting(&DAT_1420bb328);
        ((Setting*)&DAT_1420bb328)->Destroy();
    } catch (...) {
        throw;
    }
}
