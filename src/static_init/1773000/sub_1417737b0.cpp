// name: Setting_fRumbleHitBlockedTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a97c8 is the setting "fRumbleHitBlockedTime")
// Static-init thunk: init SettingT<GameSettingCollection> global, register via getter vfunc, then finalize.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <stddef.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" char DAT_1420a97c8[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_1417737b0() {
  try {
    *(void**)DAT_1420a97c8 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)DAT_1420a97c8);
    ((Setting*)DAT_1420a97c8)->Destroy();
  } catch (...) {
    throw;
  }
}
