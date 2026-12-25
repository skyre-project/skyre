// name: Setting_uModLimitRefreshFrameCount_Bethesda_net_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b47a0 is the setting "uModLimitRefreshFrameCount:Bethesda.net")
// Static-init thunk: set INI collection setting vtable global, register via vfunc +0x10, then finalize.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b47a0;

extern "C" void sub_141791c40() {
  try {
    DAT_1420b47a0 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v->RemoveSetting(&DAT_1420b47a0);
    ((Setting*)&DAT_1420b47a0)->Destroy();
  } catch (...) {
    throw;
  }
}
