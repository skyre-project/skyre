// name: Setting_bReflectLODTrees_Water_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b38a8 is the setting "bReflectLODTrees:Water")
// Stores the INISettingCollection vtable into a global setting object, registers it via a virtual call on sub_14019d780()'s result, then calls sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b38a8;

extern "C" void sub_14178f080() {
  try {
    DAT_1420b38a8 = SettingT_INISettingCollection_vftable;
    INISettingCollection* o = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    o->RemoveSetting(&DAT_1420b38a8);
    ((Setting*)&DAT_1420b38a8)->Destroy();
  } catch (...) {
    throw;
  }
}
