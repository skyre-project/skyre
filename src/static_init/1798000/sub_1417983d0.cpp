// name: Setting_bDisableAllGore_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b6a10 is the setting "bDisableAllGore:General")
// sub_1417983d0: init global vftable ptr, call getter, vcall +0x10 on result, then cleanup on global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b6a10;

extern "C" void sub_1417983d0(void) {
  try {
    DAT_1420b6a10 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420b6a10);
    ((Setting*)&DAT_1420b6a10)->Destroy();
  } catch (...) {
    throw;
  }
}
