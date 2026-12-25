// name: Setting_bFileSkipModelChecks_TestAllCells_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142077d48 is the setting "bFileSkipModelChecks:TestAllCells")
// sub_1417403b0: installs a vtable into a global, calls a getter and virtual method with it, then calls the teardown on that global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_142077d48;

extern "C" void sub_1417403b0() {
  try {
    DAT_142077d48 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_142077d48);
    ((Setting*)&DAT_142077d48)->Destroy();
  } catch (...) {
    throw;
  }
}
