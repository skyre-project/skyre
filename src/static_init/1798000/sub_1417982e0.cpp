// name: Setting_bAnimInterpEnable_Animation_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b6b90 is the setting "bAnimInterpEnable:Animation")
// sub_1417982e0: set global INI-setting vftable slot, virtual-dispatch on sub_14019d780() result, then sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b6b90;

extern "C" void sub_1417982e0(void) {
  try {
    DAT_1420b6b90 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v->RemoveSetting(&DAT_1420b6b90);
    ((Setting*)&DAT_1420b6b90)->Destroy();
  } catch (...) {
    throw;
  }
}
