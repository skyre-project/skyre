// name: Setting_bBreakOnValidationWarning_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d03e8 is the setting "bBreakOnValidationWarning:Display")
// sub_1417b2e90: install SettingT<INISettingCollection> vtable into global, register it via vfunc +0x10, then finalize via sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void* DAT_1420d03e8;
extern "C" char DAT_1417ee3f8[];

extern "C" void sub_1417b2e90(void) {
  try {
    DAT_1420d03e8 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420d03e8);
    ((Setting*)&DAT_1420d03e8)->Destroy();
  } catch (...) {
    throw;
  }
}
