// name: Setting_fMinBloodDamage_Combat_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b6938 is the setting "fMinBloodDamage:Combat")
// sub_141799150: store INISettingCollection vtable into global, call virtual +0x10 on getter result, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b6938;

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_141799150() {
    try {
        DAT_1420b6938 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420b6938);
        ((Setting*)&DAT_1420b6938)->Destroy();
    } catch (...) {
        throw;
    }
}
