// name: Setting_iXPLevelSpeechChallengeEasy_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b2838 is the setting "iXPLevelSpeechChallengeEasy")
// Stores SettingT<GameSettingCollection> vtable into global, calls getter and virtual +0x10, then releases.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420b2838;

extern "C" void sub_14178c2e0(void) {
  try {
    DAT_1420b2838 = vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420b2838);
    ((Setting*)&DAT_1420b2838)->Destroy();
  } catch (...) {
    throw;
  }
}
