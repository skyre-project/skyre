// name: Setting_bWarnOnMissingFileEntry_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142079018 is the setting "bWarnOnMissingFileEntry:General")
// sub_141741240: set global SettingT<INISettingCollection> vptr, virtual-call via singleton, then release global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_142079018;

extern "C" void sub_141741240(void) {
  try {
    DAT_142079018 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v->RemoveSetting((void*)&DAT_142079018);
    ((Setting*)&DAT_142079018)->Destroy();
  } catch (...) {
    throw;
  }
}
