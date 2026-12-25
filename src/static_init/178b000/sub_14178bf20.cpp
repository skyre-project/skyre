// name: Setting_iXPLevelKillCreatureVeryHard_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b24c0 is the setting "iXPLevelKillCreatureVeryHard")
// Static-init thunk: builds a GameSettingCollection setting in DAT_1420b24c0, registers it via vcall, then calls sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420b24c0;

extern "C" void sub_14178bf20() {
  try {
    DAT_1420b24c0 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove(&DAT_1420b24c0);
    ((Setting*)&DAT_1420b24c0)->Destroy();
  } catch (...) {
    throw;
  }
}
