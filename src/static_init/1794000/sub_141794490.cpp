// name: Setting_fCollisionSoundHeavyThreshold_Audio_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b5708 is the setting "fCollisionSoundHeavyThreshold:Audio")
// sub_141794490: stores vtable 0x1417ee3f8 into DAT_1420b5708, calls slot +0x10 on sub_14019d780() result with &DAT_1420b5708, then sub_140fc2320(&DAT_1420b5708).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b5708;

extern "C" void sub_141794490() {
  try {
    DAT_1420b5708 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420b5708);
    ((Setting*)&DAT_1420b5708)->Destroy();
  } catch (...) {
    throw;
  }
}
