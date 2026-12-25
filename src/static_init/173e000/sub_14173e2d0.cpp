// name: Setting_sHealthDataPrefixArmo1_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142077440 is the setting "sHealthDataPrefixArmo1")
// sub_14173e2d0: stores GameSettingCollection vtable into global, dispatches vfunc+0x10 on sub_1401499e0() result, then calls sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_142077440;
extern "C" char DAT_1417e0360[];

extern "C" void sub_14173e2d0(void) {
  try {
    DAT_142077440 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_142077440);
    ((Setting*)&DAT_142077440)->Destroy();
  } catch (...) {
    throw;
  }
}
