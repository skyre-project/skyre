// name: Setting_iConsoleSizeScreenPercent_Menu_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ba8a8 is the setting "iConsoleSizeScreenPercent:Menu")
// Static initializer: sets global vtable slot, calls singleton vfunc+0x10 with it, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420ba8a8;

extern "C" void sub_1417a4f00() {
  try {
    DAT_1420ba8a8 = SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420ba8a8);
    ((Setting*)&DAT_1420ba8a8)->Destroy();
  } catch (...) {
    throw;
  }
}
