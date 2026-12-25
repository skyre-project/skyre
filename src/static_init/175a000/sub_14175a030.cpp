// name: Setting_fCombatCastImmediateOffensiveMagicHoldTimeMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2b88 is the setting "fCombatCastImmediateOffensiveMagicHoldTimeMax")
// sub_14175a030: store GameSettingCollection setting vtable in global, call singleton vfunc+0x10, then dtor global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420a2b88;
extern "C" char DAT_1417e0360[];

extern "C" void sub_14175a030(void) {
  try {
    DAT_1420a2b88 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a2b88);
    ((Setting*)&DAT_1420a2b88)->Destroy();
  } catch (...) {
    throw;
  }
}
