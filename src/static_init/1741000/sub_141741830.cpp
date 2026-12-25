// name: Setting_bDecalMultithreaded_Decals_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142079298 is the setting "bDecalMultithreaded:Decals")
// Stores vtable into global setting slot, registers it via singleton vfunc +0x10, then calls sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_142079298;

extern "C" void sub_141741830(void) {
  try {
    DAT_142079298 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_142079298);
    ((Setting*)&DAT_142079298)->Destroy();
  } catch (...) {
    throw;
  }
}
