// name: Setting_iSpeechChallengeDifficultyVeryHard_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209dfc8 is the setting "iSpeechChallengeDifficultyVeryHard")
// Stores SettingT<GameSettingCollection> vtable into DAT_14209dfc8, calls getter, virtual-dispatches +0x10, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_14209dfc8;
extern "C" char vtbl_1417e0360[];

extern "C" void sub_14174d130(void) {
  try {
    DAT_14209dfc8 = (void*)vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_14209dfc8);
    ((Setting*)&DAT_14209dfc8)->Destroy();
  } catch (...) {
    throw;
  }
}
