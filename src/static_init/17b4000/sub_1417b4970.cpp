// name: Setting_fOriginalGroundHeightMS_FootIK_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d1d98 is the setting "fOriginalGroundHeightMS:FootIK")
// sub_1417b4970: stores SettingT<INISettingCollection> vtable into DAT_1420d1d98, calls vslot 0x10 on sub_14019d780() result, then sub_140fc2320(&DAT).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d1d98;

extern "C" void sub_1417b4970(void) {
  try {
    DAT_1420d1d98 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420d1d98);
    ((Setting*)&DAT_1420d1d98)->Destroy();
  } catch (...) {
    throw;
  }
}
