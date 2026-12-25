// name: Setting_sRSMNoseLength_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420adf98 is the setting "sRSMNoseLength")
// Stores GameSettingCollection setting vtable into DAT_1420adf98, calls vfunc+0x10 on sub_1401499e0() result, then sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420adf98;

extern "C" void sub_1417858c0() {
  try {
    Setting_sRSMNoseLength = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&Setting_sRSMNoseLength);
    ((Setting*)&Setting_sRSMNoseLength)->Destroy();
  } catch (...) {
    throw;
  }
}
