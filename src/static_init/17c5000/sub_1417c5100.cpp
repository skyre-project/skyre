// name: Setting_fIndIntensity_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d8ae8 is the setting "fIndIntensity:Display")
// sub_1417c5100: store vtable ptr into DAT_1420d8ae8, virtual-call on sub_14019d780() result with &global, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d8ae8;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417c5100(void) {
  try {
    DAT_1420d8ae8 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420d8ae8);
    ((Setting*)&DAT_1420d8ae8)->Destroy();
  } catch (...) {
    throw;
  }
}
