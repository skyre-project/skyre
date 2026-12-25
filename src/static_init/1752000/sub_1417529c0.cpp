// name: Setting_fFavorCostNonLoadDoor_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209f540 is the setting "fFavorCostNonLoadDoor")
// Stores SettingT<GameSettingCollection> vtable into global setting, calls getter + vfunc+0x10, then sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_14209f540[];
extern "C" char DAT_1417e0360[];

extern "C" void sub_1417529c0() {
  try {
    *(void**)DAT_14209f540 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove((void*)DAT_14209f540);
    ((Setting*)DAT_14209f540)->Destroy();
  } catch (...) {
    throw;
  }
}
