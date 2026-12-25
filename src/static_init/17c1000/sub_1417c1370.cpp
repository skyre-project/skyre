// name: Setting_bImageSpaceEffects_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d6a10 is the setting "bImageSpaceEffects:Display")
// sub_1417c1370: stores SettingT<INISettingCollection> vtable into DAT_1420d6a10, calls via vtbl+0x10, then sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d6a10;

extern "C" void sub_1417c1370(void) {
  try {
    DAT_1420d6a10 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420d6a10);
    ((Setting*)&DAT_1420d6a10)->Destroy();
  } catch (...) {
    throw;
  }
}
