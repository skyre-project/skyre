// name: Setting_sSuccessfulSneakAttackMain_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420af690 is the setting "sSuccessfulSneakAttackMain")
// sub_141788020: static init for SettingT<GameSettingCollection> global: set vtable, register via vfunc +0x10, then cleanup call.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420af690;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141788020() {
  try {
    DAT_1420af690 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420af690);
    ((Setting*)&DAT_1420af690)->Destroy();
  } catch (...) {
    throw;
  }
}
