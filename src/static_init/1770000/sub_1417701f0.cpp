// name: Setting_fGameplayiSpeakingEmotionMaxDeltaChange_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9f30 is the setting "fGameplayiSpeakingEmotionMaxDeltaChange")
// Initialises global SettingT<GameSettingCollection> object, registers it via collection vfunc+0x10, then tears it down.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" char DAT_1420a9f30[];

extern "C" void sub_1417701f0(void) {
  try {
    *(void**)DAT_1420a9f30 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)DAT_1420a9f30);
    ((Setting*)DAT_1420a9f30)->Destroy();
  } catch (...) {
    throw;
  }
}
