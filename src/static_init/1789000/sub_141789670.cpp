// name: Setting_fEyePitchMaxOffsetEmotionHappy_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b04c0 is the setting "fEyePitchMaxOffsetEmotionHappy")
// sub_141789670: installs SettingT<GameSettingCollection> vtable into DAT_1420b04c0, calls getter, vfunc+10 with it, then sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1420b04c0[];
extern "C" char DAT_1417e0360[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141789670() {
  try {
    *(void**)DAT_1420b04c0 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)DAT_1420b04c0);
    ((Setting*)DAT_1420b04c0)->Destroy();
  } catch (...) {
    throw;
  }
}
