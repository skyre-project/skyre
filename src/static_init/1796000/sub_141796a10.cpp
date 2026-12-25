// name: Setting_sStartingCellY_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b5b40 is the setting "sStartingCellY:General")
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b5b40;
// Stores INISettingCollection setting vtable into global, dispatches via virtual slot 0x10, then calls sub_140fc2320.
extern "C" void sub_141796a10(void) {
  try {
    DAT_1420b5b40 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420b5b40);
    ((Setting*)&DAT_1420b5b40)->Destroy();
  } catch (...) {
    throw;
  }
}
