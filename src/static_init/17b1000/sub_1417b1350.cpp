// name: Setting_fLThumbDeadzoneMax_Controls_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ccdc8 is the setting "fLThumbDeadzoneMax:Controls")
// sub_1417b1350: store SettingT<INISettingCollection> vtable into global, dispatch vfunc+0x10 on singleton, then call sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void* DAT_1420ccdc8;
extern "C" char DAT_1417ee3f8[];

extern "C" void sub_1417b1350() {
  try {
    DAT_1420ccdc8 = SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420ccdc8);
    ((Setting*)&DAT_1420ccdc8)->Destroy();
  } catch (...) {
    throw;
  }
}
