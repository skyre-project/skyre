// name: Setting_uMainMenuMusicAttnmB_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bb2e0 is the setting "uMainMenuMusicAttnmB:General")
// Sets the INISettingCollection vptr into DAT_1420bb2e0, dispatches via the manager's vfunc +0x10, then calls sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420bb2e0;

extern "C" void sub_1417a86a0(void) {
  try {
    DAT_1420bb2e0 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420bb2e0);
    ((Setting*)&DAT_1420bb2e0)->Destroy();
  } catch (...) {
    throw;
  }
}
