// name: Setting_sActionPointsAttack_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b0bc0 is the setting "sActionPointsAttack")
// sub_14178aae0: init GameSettingCollection vtable global, fetch singleton, register via vfunc +0x10, finalize.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420b0bc0;

extern "C" void sub_14178aae0(void) {
  try {
    DAT_1420b0bc0 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* o = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    o->Remove((void*)&DAT_1420b0bc0);
    ((Setting*)&DAT_1420b0bc0)->Destroy();
  } catch (...) {
    throw;
  }
}
