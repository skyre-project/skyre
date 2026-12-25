// name: Setting_bFixAIPackagesOnLoad_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142078158 is the setting "bFixAIPackagesOnLoad:General")
// Stores SettingT<INISettingCollection> vtable into DAT_142078158, invokes vfunc+0x10 on sub_14019d780() result, then sub_140fc2320 on the slot.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_142078158;

extern "C" void sub_141740c40(void) {
  try {
    DAT_142078158 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_142078158);
    ((Setting*)&DAT_142078158)->Destroy();
  } catch (...) {
    throw;
  }
}
