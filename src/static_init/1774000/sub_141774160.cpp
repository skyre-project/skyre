// name: Setting_fSplashSoundOutMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a94c8 is the setting "fSplashSoundOutMult")
// Static-init thunk: sets DAT_1420a94c8 to the GameSettingCollection vtable, runs a virtual dispatch on sub_1401499e0's result, then calls sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a94c8;

extern "C" void sub_141774160(void) {
  try {
    DAT_1420a94c8 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a94c8);
    ((Setting*)&DAT_1420a94c8)->Destroy();
  } catch (...) {
    throw;
  }
}
