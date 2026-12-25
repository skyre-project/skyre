// name: Setting_iNumHWThreads_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142077778 is the setting "iNumHWThreads:General")
// sub_14173f5f0: store vftable into global, virtual-dispatch on sub_14019d780() result, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void* DAT_142077778;
extern "C" char DAT_1417ee3f8[];

extern "C" void sub_14173f5f0(void) {
  try {
    DAT_142077778 = SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_142077778);
    ((Setting*)&DAT_142077778)->Destroy();
  } catch (...) {
    throw;
  }
}
