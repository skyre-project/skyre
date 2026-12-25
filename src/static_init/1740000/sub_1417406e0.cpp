// name: Setting_sMasterMismatchWarning_GeneralWarnings_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142077d18 is the setting "sMasterMismatchWarning:GeneralWarnings")
// Stores SettingT<INISettingCollection> vftable into global, dispatches vfunc+0x10 on the INI collection, then calls sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_142077d18;

extern "C" void sub_1417406e0() {
  try {
    DAT_142077d18 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_142077d18);
    ((Setting*)&DAT_142077d18)->Destroy();
  } catch (...) {
    throw;
  }
}
