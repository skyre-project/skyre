// name: Setting_fUIPlayerSceneLightDiffuseColorB_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bbeb8 is the setting "fUIPlayerSceneLightDiffuseColorB:Interface")
// sub_1417ab380: init DAT_1420bbeb8 to SettingT<INISettingCollection> vftable, then dispatch vfunc+0x10 and call sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420bbeb8;

extern "C" void sub_1417ab380() {
  try {
    DAT_1420bbeb8 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420bbeb8);
    ((Setting*)&DAT_1420bbeb8)->Destroy();
  } catch (...) {
    throw;
  }
}
