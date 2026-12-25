// name: Setting_bUseWaterReflections_Water_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420b37a0 is the setting "bUseWaterReflections:Water")
// sub_14178f3f0: stores vtable 0x1417efb70 into DAT_1420b37a0, calls vfunc+0x10 on sub_1401b5310() result, then sub_140fc2320(&DAT_1420b37a0).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417efb70[];
extern "C" void* DAT_1420b37a0;
extern "C" void* SettingT_INIPrefSettingCollection_InitCollection();  // 1401b5310

extern "C" void sub_14178f3f0() {
  try {
    DAT_1420b37a0 = (void*)SettingT_INIPrefSettingCollection_vftable;
    INISettingCollection* v = (INISettingCollection*)SettingT_INIPrefSettingCollection_InitCollection();
    v->RemoveSetting((void*)&DAT_1420b37a0);
    ((Setting*)&DAT_1420b37a0)->Destroy();
  } catch (...) {
    throw;
  }
}
