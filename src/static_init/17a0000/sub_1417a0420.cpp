// name: Setting_bInitiallyLoadAllClips_Animation_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b8b38 is the setting "bInitiallyLoadAllClips:Animation")
// sub_1417a0420: set DAT_1420b8b38 to vftable, call vfunc +0x10 on sub_14019d780() result, then sub_140fc2320(&DAT_1420b8b38).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b8b38;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417a0420(void) {
  try {
    DAT_1420b8b38 = SettingT_INISettingCollection_vftable;
    INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v->RemoveSetting((void*)&DAT_1420b8b38);
    ((Setting*)&DAT_1420b8b38)->Destroy();
  } catch (...) {
    throw;
  }
}
