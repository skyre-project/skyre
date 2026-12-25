// name: Setting_fCombatMagicInvisibilityMinCastTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2e88 is the setting "fCombatMagicInvisibilityMinCastTime")
// sub_14175dff0: static-init thunk; sets global SettingT vptr, registers via virtual slot +0x10, then calls sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a2e88;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14175dff0(void) {
  try {
    DAT_1420a2e88 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a2e88);
    ((Setting*)&DAT_1420a2e88)->Destroy();
  } catch (...) {
    throw;
  }
}
