// name: Setting_fObjectLODMin_LOD_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bc830 is the setting "fObjectLODMin:LOD")
// sub_1417ad520: init SettingT<INISettingCollection> global vtable slot, call getter + vfunc +0x10, then sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420bc830;

extern "C" void sub_1417ad520(void) {
  try {
    DAT_1420bc830 = SettingT_INISettingCollection_vftable;
    INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v->RemoveSetting(&DAT_1420bc830);
    ((Setting*)&DAT_1420bc830)->Destroy();
  } catch (...) {
    throw;
  }
}
