// name: Setting_iXPLevelSpeechChallengeVeryHard_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b2880 is the setting "iXPLevelSpeechChallengeVeryHard")
// sub_14178c3d0: init global setting-vtable slot, notify GameSettingCollection singleton, then finalize setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420b2880;
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14178c3d0() {
  try {
    DAT_1420b2880 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420b2880);
    ((Setting*)&DAT_1420b2880)->Destroy();
  } catch (...) {
    throw;
  }
}
