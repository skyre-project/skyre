// name: Setting_fAIMoveDistanceToRecalcFollowPath_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209fe40 is the setting "fAIMoveDistanceToRecalcFollowPath")
// sub_141750530: store SettingT<GameSettingCollection> vftable into global, call vfunc+0x10 on sub_1401499e0() result, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14209fe40;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141750530() {
  try {
    DAT_14209fe40 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_14209fe40);
    ((Setting*)&DAT_14209fe40)->Destroy();
  } catch (...) {
    throw;
  }
}
