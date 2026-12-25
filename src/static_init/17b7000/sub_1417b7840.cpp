// name: Setting_bUseTweenedAnimations_Pathfinding_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d4a28 is the setting "bUseTweenedAnimations:Pathfinding")
// Stores SettingT<INISettingCollection> vftable into DAT_1420d4a28, calls vslot +0x10 on the singleton, then tears the global down.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d4a28;

extern "C" void sub_1417b7840() {
  try {
    DAT_1420d4a28 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420d4a28);
    ((Setting*)&DAT_1420d4a28)->Destroy();
  } catch (...) {
    throw;
  }
}
