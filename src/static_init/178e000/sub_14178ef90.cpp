// name: Setting_bReflectExplosions_Water_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b3800 is the setting "bReflectExplosions:Water")
// sub_14178ef90: stores vtable into global 0x1420b3800, invokes its virtual registration, then calls sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b3800;

extern "C" void sub_14178ef90(void) {
  try {
    DAT_1420b3800 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420b3800);
    ((Setting*)&DAT_1420b3800)->Destroy();
  } catch (...) {
    throw;
  }
}
