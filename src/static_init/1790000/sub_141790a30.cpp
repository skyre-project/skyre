// name: Setting_fOverShoulderDragonPosX_Camera_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b3e08 is the setting "fOverShoulderDragonPosX:Camera")
// sub_141790a30: caches vtable 0x1417ee3f8 in DAT_1420b3e08, dispatches virtual +0x10 on sub_14019d780() result, then calls sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b3e08;

extern "C" void sub_141790a30() {
  try {
    DAT_1420b3e08 = SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420b3e08);
    ((Setting*)&DAT_1420b3e08)->Destroy();
  } catch (...) {
    throw;
  }
}
