// name: Setting_fAICombatTurnSpeedScale_Pathfinding_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b8098 is the setting "fAICombatTurnSpeedScale:Pathfinding")
// sub_14179d8c0: init SettingT<INISettingCollection> global vtable, call virtual +0x10 on sub_14019d780() result, then sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b8098;

extern "C" void sub_14179d8c0() {
  try {
    DAT_1420b8098 = SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420b8098);
    ((Setting*)&DAT_1420b8098)->Destroy();
  } catch (...) {
    throw;
  }
}
