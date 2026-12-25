// name: Setting_iAlertAgressionMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209fd38 is the setting "iAlertAgressionMin")
// sub_141756ca0: stores SettingT<GameSettingCollection> vtable into DAT_14209fd38, virtual-registers it on the singleton, then finalizes it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14209fd38;

extern "C" void sub_141756ca0() {
  DAT_14209fd38 = (void*)SettingT_GameSettingCollection_vftable;
  try {
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_14209fd38);
  } catch (...) {
    throw;
  }
  ((Setting*)&DAT_14209fd38)->Destroy();
}
