// name: Setting_fShadowClampValue_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d6d40 is the setting "fShadowClampValue:Display")
// sub_1417c1c50: set global vtable ptr, virtual-call on sub_14019d780() result with &global, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d6d40;

extern "C" void sub_1417c1c50() {
  try {
    DAT_1420d6d40 = SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420d6d40);
    ((Setting*)&DAT_1420d6d40)->Destroy();
  } catch (...) {
    throw;
  }
}
