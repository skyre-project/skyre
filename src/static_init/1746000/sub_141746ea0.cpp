// name: Setting_fAutoDoorActivateDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207b090 is the setting "fAutoDoorActivateDistance")
// Stores GameSettingCollection vtable into DAT_14207b090, calls vfunc+0x10 on the singleton, then tears down the setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14207b090;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141746ea0() {
  try {
    DAT_14207b090 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_14207b090);
    ((Setting*)&DAT_14207b090)->Destroy();
  } catch (...) {
    throw;
  }
}
