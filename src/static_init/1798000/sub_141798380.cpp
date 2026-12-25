// name: Setting_bBackgroundLoadLipFiles_BackgroundLoad_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b6860 is the setting "bBackgroundLoadLipFiles:BackgroundLoad")
// sub_141798380: sets DAT_1420b6860 to a vftable, calls vslot+0x10 on sub_14019d780() result, then sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b6860;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_141798380() {
  try {
    DAT_1420b6860 = SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420b6860);
    ((Setting*)&DAT_1420b6860)->Destroy();
  } catch (...) {
    throw;
  }
}
