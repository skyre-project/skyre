// name: Setting_iCombatFlankingAngleOffsetCount_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2150 is the setting "iCombatFlankingAngleOffsetCount")
// sub_1417610b0: static-init thunk; sets SettingT<GameSettingCollection> vptr, registers via singleton vcall, then calls sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" char DAT_1420a2150[];

extern "C" void sub_1417610b0() {
  try {
    *(void**)DAT_1420a2150 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove(DAT_1420a2150);
    ((Setting*)DAT_1420a2150)->Destroy();
  } catch (...) {
    throw;
  }
}
