// name: Setting_fCombatFleeTargetGatherRadius_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3620 is the setting "fCombatFleeTargetGatherRadius")
// Stores SettingT<GameSettingCollection> vtable into DAT_1420a3620, calls virtual on sub_1401499e0() result, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1420a3620[];
extern "C" char DAT_1417e0360[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14175c830() {
  try {
    *(void**)DAT_1420a3620 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)DAT_1420a3620);
    ((Setting*)DAT_1420a3620)->Destroy();
  } catch (...) {
    throw;
  }
}
