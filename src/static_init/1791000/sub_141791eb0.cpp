// name: Setting_fMagicTargetLocationNormalActorRadius_Gameplay_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b48f0 is the setting "fMagicTargetLocationNormalActorRadius:Gameplay")
// sub_141791eb0: set SettingT<INISettingCollection> vptr in global, call virtual +0x10 on sub_14019d780() result, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b48f0;

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_141791eb0() {
    try {
        Setting_fMagicTargetLocationNormalActorRadius_Gameplay = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&Setting_fMagicTargetLocationNormalActorRadius_Gameplay);
        ((Setting*)&Setting_fMagicTargetLocationNormalActorRadius_Gameplay)->Destroy();
    } catch (...) {
        throw;
    }
}
