// name: Setting_fGamepadCursorSpeed_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d30e8 is the setting "fGamepadCursorSpeed:Interface")
// sub_1417b5950: set SettingT<INISettingCollection> vptr into global, dispatch via sub_14019d780 result, then finalize global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d30e8;

extern "C" void sub_1417b5950() {
  try {
    DAT_1420d30e8 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420d30e8);
    ((Setting*)&DAT_1420d30e8)->Destroy();
  } catch (...) {
    throw;
  }
}
