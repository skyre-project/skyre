// name: Setting_fMagnetismObjHeadingMult_Combat_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b7928 is the setting "fMagnetismObjHeadingMult:Combat")
// sub_14179d180: init global SettingT<INISettingCollection> vtable slot, register via getter vcall, then sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b7928;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_14179d180(void) {
    try {
        DAT_1420b7928 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting(&DAT_1420b7928);
        ((Setting*)&DAT_1420b7928)->Destroy();
    } catch (...) {
        throw;
    }
}
