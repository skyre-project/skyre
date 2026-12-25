// name: Setting_fLockMaxAngle_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bafd8 is the setting "fLockMaxAngle:Interface")
// sub_1417a7800: store vtable ptr to global, call sub_14019d780 result's vslot+0x10 with &global, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void* DAT_1420bafd8;
extern "C" char DAT_1417ee3f8[];

extern "C" void sub_1417a7800(void) {
  try {
    DAT_1420bafd8 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420bafd8);
    ((Setting*)&DAT_1420bafd8)->Destroy();
  } catch (...) {
    throw;
  }
}
