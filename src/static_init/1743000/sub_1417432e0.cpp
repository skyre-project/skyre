// name: Setting_uTriangleCountInterior_BudgetCaps_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142079af0 is the setting "uTriangleCountInterior:BudgetCaps")
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_142079af0;
// Registers SettingT<INISettingCollection> vtable in global, calls virtual slot 0x10 on sub_14019d780() result, then calls sub_140fc2320 on the global.
extern "C" void sub_1417432e0() {
  try {
    DAT_142079af0 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_142079af0);
    ((Setting*)&DAT_142079af0)->Destroy();
  } catch (...) {
    throw;
  }
}
