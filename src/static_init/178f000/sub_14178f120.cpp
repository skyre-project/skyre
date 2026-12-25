// name: Setting_bUseBulletWaterDisplacements_Water_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b39e0 is the setting "bUseBulletWaterDisplacements:Water")
// Initializes the global INI setting object (vtable store), registers it with the singleton, then calls sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b39e0;

extern "C" void sub_14178f120() {
  try {
    DAT_1420b39e0 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v->RemoveSetting(&DAT_1420b39e0);
    ((Setting*)&DAT_1420b39e0)->Destroy();
  } catch (...) {
    throw;
  }
}
