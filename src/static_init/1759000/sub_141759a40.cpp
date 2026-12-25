// name: Setting_fCombatBlockChanceMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1a00 is the setting "fCombatBlockChanceMin")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
struct Setting;
extern "C" void* DAT_1420a1a00;
extern "C" char DAT_1417e0360[];

extern "C" void sub_141759a40() {
  try {
    DAT_1420a1a00 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a1a00);
    ((Setting*)&DAT_1420a1a00)->Destroy();
  } catch (...) {
    throw;
  }
}
