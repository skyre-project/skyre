// name: Setting_fHandDamageSkillMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5b98 is the setting "fHandDamageSkillMult")
// Stores SettingT<GameSettingCollection> vftable into global, registers it with the settings collection, then calls sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* DAT_1420a5b98;
extern "C" char DAT_1417e0360[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_1417677d0() {
  try {
    DAT_1420a5b98 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a5b98);
    ((Setting*)&DAT_1420a5b98)->Destroy();
  } catch (...) {
    throw;
  }
}
