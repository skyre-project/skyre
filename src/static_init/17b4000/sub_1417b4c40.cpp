// name: Setting_fSnapMaxAngularVelocity_RagdollAnim_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d1b58 is the setting "fSnapMaxAngularVelocity:RagdollAnim")
// Stores SettingT vtable into global, calls getter, virtual dispatch on result, then tears down the global setting.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d1b58;
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417b4c40() {
  try {
    DAT_1420d1b58 = SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420d1b58);
    ((Setting*)&DAT_1420d1b58)->Destroy();
  } catch (...) {
    throw;
  }
}
