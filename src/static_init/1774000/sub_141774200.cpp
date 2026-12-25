// name: Setting_fSplashSoundVelocityMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a94b0 is the setting "fSplashSoundVelocityMult")
// Sets SettingT<GameSettingCollection> vptr on global, registers it via singleton vfunc +0x10, then calls sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a94b0;

extern "C" void sub_141774200() {
  try {
    DAT_1420a94b0 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* o = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    o->Remove((void*)&DAT_1420a94b0);
    ((Setting*)&DAT_1420a94b0)->Destroy();
  } catch (...) {
    throw;
  }
}
