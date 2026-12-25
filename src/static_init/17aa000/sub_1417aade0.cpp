// name: Setting_fUICameraFarDistance_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bbe28 is the setting "fUICameraFarDistance:Interface")
// sub_1417aade0: set global vtable ptr, call factory, vcall slot 0x10 on result with &global, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420bbe28;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417aade0() {
  try {
    DAT_1420bbe28 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420bbe28);
    ((Setting*)&DAT_1420bbe28)->Destroy();
  } catch (...) {
    throw;
  }
}
