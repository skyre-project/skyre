// name: Setting_sSoulGems_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420afe88 is the setting "sSoulGems")
// sub_141787ad0: init global Setting vtable ptr, call getter, vslot+0x10 on result with &global, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420afe88;

extern "C" void sub_141787ad0(void) {
  try {
    DAT_1420afe88 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420afe88);
    ((Setting*)&DAT_1420afe88)->Destroy();
  } catch (...) {
    throw;
  }
}
