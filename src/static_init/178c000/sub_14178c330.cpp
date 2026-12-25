// name: Setting_iXPLevelSpeechChallengeHard_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b2868 is the setting "iXPLevelSpeechChallengeHard")
// sub_14178c330: init global SettingT vtable, virtual-call singleton slot +0x10 with &global, then dtor global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
struct Setting;
extern "C" void* DAT_1420b2868;
extern "C" char DAT_1417e0360[];

extern "C" void sub_14178c330() {
  try {
    DAT_1420b2868 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove(&DAT_1420b2868);
    ((Setting*)&DAT_1420b2868)->Destroy();
  } catch (...) {
    throw;
  }
}
