// name: Setting_fVATSCriticalChanceBonus_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5730 is the setting "fVATSCriticalChanceBonus")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" char DAT_1420a5730[];

// SettingT<GameSettingCollection> static init: set vptr, register with collection, release.
extern "C" void sub_14176a3e0() {
  try {
    *(void**)DAT_1420a5730 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)DAT_1420a5730);
    ((Setting*)DAT_1420a5730)->Destroy();
  } catch (...) {
    throw;
  }
}
