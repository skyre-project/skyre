// name: Setting_bForceAllDecals_Decals_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420792e0 is the setting "bForceAllDecals:Decals")
// sub_1417418d0: set global vtable ptr, call getter, virtual slot +0x10 on result, then teardown of global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1420792e0[];
extern "C" char DAT_1417ee3f8[];

namespace {
struct Guard {
  ~Guard() { ((Setting*)DAT_1420792e0)->Destroy(); }
};
}

extern "C" void sub_1417418d0() {
  Guard g;
  *(void**)DAT_1420792e0 = (void*)SettingT_INISettingCollection_vftable;
  INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
  v->RemoveSetting((void*)DAT_1420792e0);
}
