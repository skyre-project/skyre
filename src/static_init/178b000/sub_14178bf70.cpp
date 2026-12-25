// name: Setting_iXPLevelKillNPCAverage_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b2508 is the setting "iXPLevelKillNPCAverage")
// sub_14178bf70: store vtable ptr to global, virtual dispatch on sub_1401499e0() result, then sub_140fc2320(&global)
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420b2508;
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14178bf70() {
  try {
    DAT_1420b2508 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420b2508);
    ((Setting*)&DAT_1420b2508)->Destroy();
  } catch (...) {
    throw;
  }
}
