// name: Setting_iMaxMemoryPageSize_Papyrus_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bcab0 is the setting "iMaxMemoryPageSize:Papyrus")
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420bcab0;

// Registers SettingT<INISettingCollection> vtable in global and invokes init chain.
extern "C" void sub_1417ade30() {
  try {
    DAT_1420bcab0 = SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420bcab0);
    ((Setting*)&DAT_1420bcab0)->Destroy();
  } catch (...) {
    throw;
  }
}
