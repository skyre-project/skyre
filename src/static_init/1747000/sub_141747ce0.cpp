// name: Setting_uLMaxCellDemotePerFrame_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14207b638 is the setting "uLMaxCellDemotePerFrame:General")
// sub_141747ce0: init INI setting global vtable, dispatch via sub_14019d780 result, then sub_140fc2320
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_14207b638;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_141747ce0(void) {
  try {
    DAT_14207b638 = SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_14207b638);
    ((Setting*)&DAT_14207b638)->Destroy();
  } catch (...) {
    throw;
  }
}
