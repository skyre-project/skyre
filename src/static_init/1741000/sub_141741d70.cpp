// name: Setting_bAllowCreateGrass_Grass_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420794a0 is the setting "bAllowCreateGrass:Grass")
// sub_141741d70: set off_1420794A0 to SettingT<INISettingCollection> vtable, call vfunc+0x10 on INI collection, then release setting.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420794a0;
namespace {
struct SettingGuard { ~SettingGuard() { ((Setting*)&DAT_1420794a0)->Destroy(); } };
}
extern "C" void sub_141741d70() {
  DAT_1420794a0 = (void*)SettingT_INISettingCollection_vftable;
  SettingGuard g;
  INISettingCollection* obj = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
  obj->RemoveSetting(&DAT_1420794a0);
}
