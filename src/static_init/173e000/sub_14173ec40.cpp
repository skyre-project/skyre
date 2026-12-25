// name: Setting_bPreemptivelyUnloadCells_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142077730 is the setting "bPreemptivelyUnloadCells:General")
// sub_14173ec40: store vtable into global, vcall slot 0x10 on sub_14019d780() result, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_142077730;
extern "C" void sub_14173ec40(void);
extern "C" void sub_14173ec40(void) {
  try {
    DAT_142077730 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_142077730);
    ((Setting*)&DAT_142077730)->Destroy();
  } catch (...) {
    throw;
  }
}
