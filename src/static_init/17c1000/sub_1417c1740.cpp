// name: Setting_fDefaultFOV_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d6b80 is the setting "fDefaultFOV:Display")
// sub_1417c1740: store vtable into DAT_1420d6b80, call getter, virtual dispatch slot +0x10 with &global, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d6b80;

extern "C" void sub_1417c1740() {
  try {
    DAT_1420d6b80 = SettingT_INISettingCollection_vftable;
    INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v->RemoveSetting(&DAT_1420d6b80);
    ((Setting*)&DAT_1420d6b80)->Destroy();
  } catch (...) {
    throw;
  }
}
