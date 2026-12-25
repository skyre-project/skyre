// name: Setting_fOverShoulderCombatPosZ_Camera_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ba640 is the setting "fOverShoulderCombatPosZ:Camera")
// sub_1417a42c0: init static INISettingCollection setting vtable/global, vcall via getter, then sub_140fc2320
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420ba640;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417a42c0(void) {
  try {
    DAT_1420ba640 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420ba640);
    ((Setting*)&DAT_1420ba640)->Destroy();
  } catch (...) {
    throw;
  }
}
