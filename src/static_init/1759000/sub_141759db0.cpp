// name: Setting_fCombatCastConcentrationOffensiveMagicCastTimeMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2c00 is the setting "fCombatCastConcentrationOffensiveMagicCastTimeMin")
// sub_141759db0: init global SettingT<GameSettingCollection> vptr, call vfunc+0x10 on singleton, then sub_140fc2320 on global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a2c00;

extern "C" void sub_141759db0(void) {
  try {
    DAT_1420a2c00 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* o = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    o->Remove(&DAT_1420a2c00);
    ((Setting*)&DAT_1420a2c00)->Destroy();
  } catch (...) {
    throw;
  }
}
