// name: Setting_sFileTypeSource_Voice_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14209cd68 is the setting "sFileTypeSource:Voice")
// sub_14174cdd0: sets DAT_14209cd68 to a vtable, calls factory + vfunc+0x10 with &DAT_14209cd68, then sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_14209cd68;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_14174cdd0() {
  try {
    DAT_14209cd68 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_14209cd68);
    ((Setting*)&DAT_14209cd68)->Destroy();
  } catch (...) {
    throw;
  }
}
