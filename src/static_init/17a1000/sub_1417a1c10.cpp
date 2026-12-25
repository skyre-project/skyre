// name: Setting_bDebugCombatProjectileLOS_Combat_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b9e30 is the setting "bDebugCombatProjectileLOS:Combat")
// sub_1417a1c10: stores SettingT<INISettingCollection> vtable into global, calls manager vfunc +0x10, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b9e30;

extern "C" void sub_1417a1c10(void) {
    DAT_1420b9e30 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420b9e30);
    ((Setting*)&DAT_1420b9e30)->Destroy();
}
