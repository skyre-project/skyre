// name: Setting_fGameplayiSpeakingEmotionMinDeltaChange_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9f18 is the setting "fGameplayiSpeakingEmotionMinDeltaChange")
// Installs SettingT<GameSettingCollection> vtable into DAT_1420a9f18, registers via getter vcall, then sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1420a9f18[];
extern "C" char DAT_1417e0360[];

extern "C" void sub_141770240() {
  try {
    *(void**)DAT_1420a9f18 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)DAT_1420a9f18);
    ((Setting*)DAT_1420a9f18)->Destroy();
  } catch (...) {
    throw;
  }
}
