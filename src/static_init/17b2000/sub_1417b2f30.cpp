// name: Setting_bStaticMenuBackground_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d0358 is the setting "bStaticMenuBackground:Display")
// sub_1417b2f30: set DAT_1420d0358 to SettingT<INISettingCollection> vtable, call singleton vfunc+0x10 with &global, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void* DAT_1420d0358;
extern "C" char DAT_1417ee3f8[];

extern "C" void sub_1417b2f30(void) {
  try {
    DAT_1420d0358 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420d0358);
    ((Setting*)&DAT_1420d0358)->Destroy();
  } catch (...) {
    throw;
  }
}
