// name: Setting_bProjectileOnReflection_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d8738 is the setting "bProjectileOnReflection:Display")
// Static-init thunk: seeds DAT_1420d8738 with a vtable, calls getter + vfunc+0x10 on the result, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d8738;

extern "C" void sub_1417c4250() {
  try {
    DAT_1420d8738 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420d8738);
    ((Setting*)&DAT_1420d8738)->Destroy();
  } catch (...) {
    throw;
  }
}
