// name: Setting_sSoulLevelNamePetty_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207b4e0 is the setting "sSoulLevelNamePetty")
// Stores SettingT<GameSettingCollection> vtable into global, dispatches via collection vfunc +0x10, then calls sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14207b4e0;

extern "C" void sub_141747b70(void) {
  try {
    DAT_14207b4e0 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_14207b4e0);
    ((Setting*)&DAT_14207b4e0)->Destroy();
  } catch (...) {
    throw;
  }
}
