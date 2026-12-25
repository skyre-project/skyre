// name: Setting_iLandBorder2R_Landscape_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14207b908 is the setting "iLandBorder2R:Landscape")
// sub_141748640: init SettingT<INISettingCollection> global, register via vcall +0x10, then sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_14207b908;

extern "C" void sub_141748640() {
  try {
    DAT_14207b908 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_14207b908);
    ((Setting*)&DAT_14207b908)->Destroy();
  } catch (...) {
    throw;
  }
}
