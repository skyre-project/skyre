// name: Setting_fCombatMagicDefaultMinCastTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2a08 is the setting "fCombatMagicDefaultMinCastTime")
// sub_14175dd20: init GameSettingCollection setting global (vptr store, register via vcall +0x10, cleanup call)
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420a2a08;
extern "C" char DAT_1417e0360[];

extern "C" void sub_14175dd20() {
  try {
    DAT_1420a2a08 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove(&DAT_1420a2a08);
    ((Setting*)&DAT_1420a2a08)->Destroy();
  } catch (...) {
    throw;
  }
}
