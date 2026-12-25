// name: Setting_fEyeHeadingMinOffsetEmotionFear_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b0628 is the setting "fEyeHeadingMinOffsetEmotionFear")
// Sets SettingT<GameSettingCollection> vtable into global, calls virtual +0x10 on singleton, then sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420b0628;

extern "C" void sub_141789490() {
  try {
    DAT_1420b0628 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420b0628);
    ((Setting*)&DAT_1420b0628)->Destroy();
  } catch (...) {
    throw;
  }
}
