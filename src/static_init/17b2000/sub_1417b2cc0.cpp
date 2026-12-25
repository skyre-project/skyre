// name: Setting_bLockFramerate_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d01f8 is the setting "bLockFramerate:Display")
// sub_1417b2cc0: store vtable ptr into DAT_1420d01f8, virtual call on singleton with &global, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void* DAT_1420d01f8;
extern "C" char DAT_1417ee3f8[];

extern "C" void sub_1417b2cc0() {
  try {
    DAT_1420d01f8 = SettingT_INISettingCollection_vftable;
    INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v->RemoveSetting(&DAT_1420d01f8);
    ((Setting*)&DAT_1420d01f8)->Destroy();
  } catch (...) {
    throw;
  }
}
