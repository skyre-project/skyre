// name: Setting_fFootPlantedGain_FootIK_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d1d68 is the setting "fFootPlantedGain:FootIK")
// sub_1417b4650: set off_1420D1D68 to INISettingCollection vtable, call factory and vfunc+0x10, then sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d1d68;

extern "C" void sub_1417b4650(void) {
  try {
    DAT_1420d1d68 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v->RemoveSetting(&DAT_1420d1d68);
    ((Setting*)&DAT_1420d1d68)->Destroy();
  } catch (...) {
    throw;
  }
}
