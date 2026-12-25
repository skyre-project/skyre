// name: Setting_fCombatSneak2HSwordMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207b408 is the setting "fCombatSneak2HSwordMult")
// Stores SettingT vtable into static setting, calls virtual +0x10 on sub_1401499e0() result, then sub_140fc2320 on the static.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14207b408;

extern "C" void sub_141747570() {
  try {
    DAT_14207b408 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_14207b408);
    ((Setting*)&DAT_14207b408)->Destroy();
  } catch (...) {
    throw;
  }
}
