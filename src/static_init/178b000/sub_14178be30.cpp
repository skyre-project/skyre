// name: Setting_iXPLevelKillCreatureEasy_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b2478 is the setting "iXPLevelKillCreatureEasy")
// sub_14178be30: stores SettingT<GameSettingCollection> vftable into DAT_1420b2478, virtual-calls the singleton's +0x10 slot with it, then calls sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420b2478;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14178be30() {
  try {
    DAT_1420b2478 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove((void*)&DAT_1420b2478);
    ((Setting*)&DAT_1420b2478)->Destroy();
  } catch (...) {
    throw;
  }
}
