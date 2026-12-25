// name: Setting_fCombatCastConcentrationOffensiveMagicWaitTimeMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2c30 is the setting "fCombatCastConcentrationOffensiveMagicWaitTimeMin")
// sub_141759ef0: stores SettingT<GameSettingCollection> vtable into global, calls factory, vcall slot 2, then sub_140fc2320 on global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420a2c30;
extern "C" char DAT_1417e0360[];

extern "C" void sub_141759ef0() {
  try {
    DAT_1420a2c30 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* r = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    r->Remove((void*)&DAT_1420a2c30);
    ((Setting*)&DAT_1420a2c30)->Destroy();
  } catch (...) {
    throw;
  }
}
