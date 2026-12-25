// name: Setting_fGroundAscendingGain_FootIK_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d1d20 is the setting "fGroundAscendingGain:FootIK")
// sub_1417b46f0: store vtable ptr into global, virtual-dispatch on sub_14019d780() result, then call sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d1d20;

extern "C" void sub_1417b46f0() {
  try {
    DAT_1420d1d20 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420d1d20);
    ((Setting*)&DAT_1420d1d20)->Destroy();
  } catch (...) {
    throw;
  }
}
