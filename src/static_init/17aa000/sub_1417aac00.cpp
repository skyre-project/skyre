// name: Setting_fLockpickLightDiffuseColorR_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bc248 is the setting "fLockpickLightDiffuseColorR:Interface")
// sub_1417aac00: install vtable into global, call factory vfunc+0x10 with &global, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char vtbl_1417ee3f8[];
extern "C" void* DAT_1420bc248;

extern "C" void sub_1417aac00(void) {
  try {
    DAT_1420bc248 = vtbl_1417ee3f8;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420bc248);
    ((Setting*)&DAT_1420bc248)->Destroy();
  } catch (...) {
    throw;
  }
}
