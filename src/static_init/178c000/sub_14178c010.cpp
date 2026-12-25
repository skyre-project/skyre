// name: Setting_iXPLevelKillNPCHard_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b2520 is the setting "iXPLevelKillNPCHard")
// Stores SettingT<GameSettingCollection> vftable into a global, calls getter, vcall +0x10 on result, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420b2520;
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14178c010(void) {
  try {
    DAT_1420b2520 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420b2520);
    ((Setting*)&DAT_1420b2520)->Destroy();
  } catch (...) {
    throw;
  }
}
