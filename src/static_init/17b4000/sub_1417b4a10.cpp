// name: Setting_fPelvisUpDownBias_FootIK_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d1dc8 is the setting "fPelvisUpDownBias:FootIK")
// sub_1417b4a10: static-init thunk; sets SettingT<INISettingCollection> vftable into global, registers via singleton vcall, then finalizes.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d1dc8;

extern "C" void sub_1417b4a10() {
  try {
    DAT_1420d1dc8 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v->RemoveSetting(&DAT_1420d1dc8);
    ((Setting*)&DAT_1420d1dc8)->Destroy();
  } catch (...) {
    throw;
  }
}
