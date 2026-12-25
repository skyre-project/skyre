// name: Setting_iMaxGrassTypesPerTexure_Grass_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14207b890 is the setting "iMaxGrassTypesPerTexure:Grass")
// SettingT<INISettingCollection> global init: set vtable, call vfunc +0x10 on singleton, then sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void* DAT_14207b890;
extern "C" char DAT_1417ee3f8[];

extern "C" void sub_141748690(void) {
  try {
    DAT_14207b890 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_14207b890);
    ((Setting*)&DAT_14207b890)->Destroy();
  } catch (...) {
    throw;
  }
}
