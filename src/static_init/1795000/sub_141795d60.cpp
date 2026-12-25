// name: Setting_iDebugTextSubPage_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b60b0 is the setting "iDebugTextSubPage:Display")
// sub_141795d60: stores SettingT<INISettingCollection> vftable into a global, then registers it via singleton vcall and sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b60b0;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_141795d60() {
  try {
    DAT_1420b60b0 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420b60b0);
    ((Setting*)&DAT_1420b60b0)->Destroy();
  } catch (...) {
    throw;
  }
}
