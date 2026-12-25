// name: Setting_sDeveloperUsername_Bethesda_net_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b4248 is the setting "sDeveloperUsername:Bethesda.net")
// sub_141791290: install vtable into global setting object, invoke manager vfunc+0x10 with it, then sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417ee3f8[];
extern "C" char* DAT_1420b4248;

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_141791290() {
  try {
    DAT_1420b4248 = SettingT_INISettingCollection_vftable;
    INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v->RemoveSetting((void*)&DAT_1420b4248);
    ((Setting*)&DAT_1420b4248)->Destroy();
  } catch (...) {
    throw;
  }
}
