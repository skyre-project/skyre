// name: Setting_fPostLoadUpdateTimeMS_Papyrus_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bca80 is the setting "fPostLoadUpdateTimeMS:Papyrus")
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420bca80;

extern "C" void sub_1417add40(void) {
  try {
    DAT_1420bca80 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v->RemoveSetting((void*)&DAT_1420bca80);
    ((Setting*)&DAT_1420bca80)->Destroy();
  } catch (...) {
    throw;
  }
}
