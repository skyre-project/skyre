// name: Setting_fAIIdleAnimationDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a05f0 is the setting "fAIIdleAnimationDistance")
// sub_14174fef0: init GameSettingCollection setting global (vptr store), vcall at +0x10 on sub_1401499e0() result, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1420a05f0[];
extern "C" char DAT_1417e0360[];

extern "C" void sub_14174fef0() {
  try {
    *(void**)DAT_1420a05f0 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(DAT_1420a05f0);
    ((Setting*)DAT_1420a05f0)->Destroy();
  } catch (...) {
    throw;
  }
}
