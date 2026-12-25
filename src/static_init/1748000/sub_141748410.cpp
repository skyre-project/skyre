// name: Setting_fLandTextureTilingMult_Landscape_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14207b860 is the setting "fLandTextureTilingMult:Landscape")
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_14207b860[];
extern "C" char DAT_1417ee3f8[];

// Registers the INI setting global's vftable, calls the manager vfunc at +0x10 with it, then calls sub_140fc2320 on it.
extern "C" void sub_141748410(void) {
  try {
    *(void**)DAT_14207b860 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v->RemoveSetting((void*)DAT_14207b860);
    ((Setting*)DAT_14207b860)->Destroy();
  } catch (...) {
    throw;
  }
}
