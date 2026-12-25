// name: Setting_f3PArrowTiltUpAngle_Combat_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14207b350 is the setting "f3PArrowTiltUpAngle:Combat")
// sub_141747390: set SettingT<INISettingCollection> vptr in global, call singleton vslot+0x10 with &global, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_14207b350;

extern "C" void sub_141747390(void) {
    try {
        DAT_14207b350 = SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting(&DAT_14207b350);
        ((Setting*)&DAT_14207b350)->Destroy();
    } catch (...) {
        throw;
    }
}
