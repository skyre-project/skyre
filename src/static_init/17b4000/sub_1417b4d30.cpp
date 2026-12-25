// name: Setting_fVelocityDamping_RagdollAnim_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d1a98 is the setting "fVelocityDamping:RagdollAnim")
// sub_1417b4d30: stores SettingT<INISettingCollection> vtable into DAT_1420d1a98, dispatches vslot 0x10 on the INI singleton, then calls sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d1a98;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417b4d30() {
  try {
    DAT_1420d1a98 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420d1a98);
    ((Setting*)&DAT_1420d1a98)->Destroy();
  } catch (...) {
    throw;
  }
}
