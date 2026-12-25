// name: Setting_bBloodSplatterEnabled_ScreenSplatter_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142079f68 is the setting "bBloodSplatterEnabled:ScreenSplatter")
// sub_141743a90: set DAT_142079f68 to vtable, call getter + vslot 0x10 on result, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_142079f68;

extern "C" void sub_141743a90(void) {
  try {
    DAT_142079f68 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v->RemoveSetting((void*)&DAT_142079f68);
    ((Setting*)&DAT_142079f68)->Destroy();
  } catch (...) {
    throw;
  }
}
