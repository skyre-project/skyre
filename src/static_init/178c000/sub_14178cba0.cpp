// name: Setting_iXPRewardSpeechChallengeVeryHard_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b28f8 is the setting "iXPRewardSpeechChallengeVeryHard")
// sub_14178cba0: init SettingT<GameSettingCollection> global, virtual dispatch on singleton, then finalize.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420b28f8;

extern "C" void sub_14178cba0() {
  try {
    DAT_1420b28f8 = (void*)vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420b28f8);
    ((Setting*)&DAT_1420b28f8)->Destroy();
  } catch (...) {
    throw;
  }
}
