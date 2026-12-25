// name: Setting_uNavmeshTriangleCountInteriorWarnThreshold_NavMeshGeneration_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b3020 is the setting "uNavmeshTriangleCountInteriorWarnThreshold:NavMeshGeneration")
// sub_14178d4a0: sets DAT_1420b3020 to a vtable, calls virtual +0x10 on sub_14019d780() result, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* DAT_1420b3020;
extern "C" char DAT_1417ee3f8[];
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_14178d4a0() {
  try {
    DAT_1420b3020 = SettingT_INISettingCollection_vftable;
    INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v->RemoveSetting(&DAT_1420b3020);
    ((Setting*)&DAT_1420b3020)->Destroy();
  } catch (...) {
    throw;
  }
}
