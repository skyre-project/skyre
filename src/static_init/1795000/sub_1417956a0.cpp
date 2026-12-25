// name: Setting_bUseThreadedParticleSystem_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b5bd0 is the setting "bUseThreadedParticleSystem:General")
// sub_1417956a0: store vtable ptr into DAT_1420b5bd0, call getter + vfunc+0x10 with its address, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b5bd0;

extern "C" void sub_1417956a0(void) {
  try {
    DAT_1420b5bd0 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v->RemoveSetting(&DAT_1420b5bd0);
    ((Setting*)&DAT_1420b5bd0)->Destroy();
  } catch (...) {
    throw;
  }
}
