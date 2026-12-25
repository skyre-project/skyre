// name: Setting_fHorseMaxAngleBeforeTurn_Camera_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ba3a0 is the setting "fHorseMaxAngleBeforeTurn:Camera")
// Stores vtable ptr into global, virtual-calls sub_14019d780() result with &global, then calls sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* DAT_1420ba3a0;
extern "C" char DAT_1417ee3f8[];
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417a3860() {
  try {
    DAT_1420ba3a0 = SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420ba3a0);
    ((Setting*)&DAT_1420ba3a0)->Destroy();
  } catch (...) {
    throw;
  }
}
