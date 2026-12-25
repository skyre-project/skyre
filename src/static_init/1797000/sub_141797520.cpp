// name: Setting_bShowCheckMemoryOutput_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b6398 is the setting "bShowCheckMemoryOutput:General")
// Stores SettingT<INISettingCollection> vtable into DAT_1420b6398, calls singleton getter, vfunc+0x10 registration, then sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include <stddef.h>

struct Setting;

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char desc_1417ee3f8[];
extern "C" void* DAT_1420b6398;

extern "C" void sub_141797520() {
  try {
    DAT_1420b6398 = (void*)desc_1417ee3f8;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420b6398);
    ((Setting*)&DAT_1420b6398)->Destroy();
  } catch (...) {
    throw;
  }
}
