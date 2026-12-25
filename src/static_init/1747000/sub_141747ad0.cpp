// name: Setting_sSoulLevelNameGreater_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207b570 is the setting "sSoulLevelNameGreater")
// Stores SettingT<GameSettingCollection> vftable into a global, calls the vtable slot 0x10 on sub_1401499e0's result, then calls sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14207b570;

extern "C" void sub_141747ad0() {
  try {
    DAT_14207b570 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_14207b570);
    ((Setting*)&DAT_14207b570)->Destroy();
  } catch (...) {
    throw;
  }
}
