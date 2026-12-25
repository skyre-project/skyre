// name: Setting_fEncumberedReminderTimer_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b76b8 is the setting "fEncumberedReminderTimer:General")
// Static-init thunk: stores INISettingCollection setting vftable into global, dispatches via factory result, then finalizes.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b76b8;

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_14179bee0() {
  try {
    DAT_1420b76b8 = SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420b76b8);
    ((Setting*)&DAT_1420b76b8)->Destroy();
  } catch (...) {
    throw;
  }
}
