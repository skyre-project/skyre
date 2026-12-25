// name: Setting_fDRClampOffsetNeo_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d0508 is the setting "fDRClampOffsetNeo:Display")
// Stores SettingT<INISettingCollection> vtable into global, invokes virtual +0x10 on sub_14019d780() result, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d0508;

extern "C" void sub_1417b3160() {
  try {
    Setting_fDRClampOffsetNeo_Display = SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&Setting_fDRClampOffsetNeo_Display);
    ((Setting*)&Setting_fDRClampOffsetNeo_Display)->Destroy();
  } catch (...) {
    throw;
  }
}
