// name: Setting_fMovementAxisDeadzone_Controls_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b8320 is the setting "fMovementAxisDeadzone:Controls")
// sub_14179f620: set global Setting vtable, call singleton vfunc +0x10 with &global, then release global.
#include "types/GameSettingCollection.h"
#include "types/Setting.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" char DAT_1420b8320[];
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_14179f620() {
  try {
    *(char**)DAT_1420b8320 = SettingT_INISettingCollection_vftable;
    void* v0 = SettingT_INISettingCollection_InitCollection();
    void** vt = *(void***)v0;
    ((GameSettingCollection*)v0)->Remove((void*)DAT_1420b8320);  // class: GUESS (confidence: medium) (read, not recorded)
    ((Setting*)DAT_1420b8320)->Destroy();
  } catch (...) {
    throw;
  }
}
