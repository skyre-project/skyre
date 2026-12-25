// name: Setting_sDefaultCellName_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207b9c0 is the setting "sDefaultCellName")
// sub_1417489c0: static init of SettingT<GameSettingCollection> global; getter, vfunc dispatch, finalizer
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_14207b9c0[];
extern "C" char DAT_1417e0360[];

extern "C" void sub_1417489c0() {
  try {
    *(void**)DAT_14207b9c0 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(DAT_14207b9c0);
    ((Setting*)DAT_14207b9c0)->Destroy();
  } catch (...) {
    throw;
  }
}
