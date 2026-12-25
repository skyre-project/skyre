// name: Setting_bUseThreadedTempEffects_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b5bb8 is the setting "bUseThreadedTempEffects:General")
// sub_1417956f0: stores SettingT<INISettingCollection> vftable into DAT_1420b5bb8, then dispatches via singleton vslot +0x10 and calls sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b5bb8;

extern "C" void sub_1417956f0() {
    try {
        DAT_1420b5bb8 = SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420b5bb8);
        ((Setting*)&DAT_1420b5bb8)->Destroy();
    } catch (...) {
        throw;
    }
}
