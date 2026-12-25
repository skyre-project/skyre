// name: Setting_fLockTrapGoOffMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209fd20 is the setting "fLockTrapGoOffMult")
// Stores SettingT<GameSettingCollection> vtable into a global setting, passes it to singleton vfunc +0x10, then finalizes it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14209fd20;

extern "C" void sub_141753e10(void) {
  try {
    DAT_14209fd20 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_14209fd20);
    ((Setting*)&DAT_14209fd20)->Destroy();
  } catch (...) {
    throw;
  }
}
