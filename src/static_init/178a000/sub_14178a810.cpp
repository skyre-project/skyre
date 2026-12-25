// name: Setting_fActionPointsHeal_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b0b90 is the setting "fActionPointsHeal")
// sub_14178a810: init global SettingT<GameSettingCollection> vtable slot, dispatch via manager vfunc +0x10, then cleanup.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420b0b90;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14178a810() {
  try {
    DAT_1420b0b90 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* r = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    r->Remove((void*)&DAT_1420b0b90);
    ((Setting*)&DAT_1420b0b90)->Destroy();
  } catch (...) {
    throw;
  }
}
