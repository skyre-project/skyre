// name: Setting_fCombatFlankingAngleOffsetMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2138 is the setting "fCombatFlankingAngleOffsetMax")
// Sets SettingT<GameSettingCollection> vptr into global, virtual-dispatches on singleton, then destroys the setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420a2138;
extern "C" char DAT_1417e0360[];

extern "C" void sub_14175bc50() {
  try {
    DAT_1420a2138 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove((void*)&DAT_1420a2138);
    ((Setting*)&DAT_1420a2138)->Destroy();
  } catch (...) {
    throw;
  }
}
