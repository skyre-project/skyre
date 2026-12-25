// name: Setting_fCharacterLightLumScale_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d6b30 is the setting "fCharacterLightLumScale:Display")
// sub_1417c1460: set global vtable ptr, call getter, vfunc +0x10 on result with &global, then sub_140fc2320(&global)
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void* DAT_1420d6b30;
extern "C" char DAT_1417ee3f8[];

extern "C" void sub_1417c1460() {
  try {
    DAT_1420d6b30 = SettingT_INISettingCollection_vftable;
    INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v->RemoveSetting(&DAT_1420d6b30);
    ((Setting*)&DAT_1420d6b30)->Destroy();
  } catch (...) {
    throw;
  }
}
