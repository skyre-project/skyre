// name: Setting_sSpeechChallengeSuccess_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ad9f8 is the setting "sSpeechChallengeSuccess")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ad9f8;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
struct Setting;

// Stores SettingT<GameSettingCollection> vtable into global, dispatches via vfunc +0x10, then calls sub_140fc2320.
extern "C" void sub_141787c60() {
  try {
    DAT_1420ad9f8 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420ad9f8);
    ((Setting*)&DAT_1420ad9f8)->Destroy();
  } catch (...) {
    throw;
  }
}
