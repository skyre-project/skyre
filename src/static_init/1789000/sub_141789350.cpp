// name: Setting_fEyeHeadingMaxOffsetEmotionHappy_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b04f0 is the setting "fEyeHeadingMaxOffsetEmotionHappy")
// sub_141789350: set DAT_1420b04f0 to SettingT<GameSettingCollection> vftable, call vfunc+0x10 on sub_1401499e0() result, then destroy the setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420b04f0;
extern "C" char DAT_1417e0360[];

extern "C" void sub_141789350() {
  try {
    DAT_1420b04f0 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove((void*)&DAT_1420b04f0);
    ((Setting*)&DAT_1420b04f0)->Destroy();
  } catch (...) {
    throw;
  }
}
