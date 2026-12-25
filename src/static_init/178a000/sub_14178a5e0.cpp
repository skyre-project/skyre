// name: Setting_fActionPointsAttackOneHandMelee_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b0ab8 is the setting "fActionPointsAttackOneHandMelee")
// sub_14178a5e0: stores the GameSettingCollection setting vtable into a global, calls a vfunc+0x10 on the registry result, then calls sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420b0ab8;

extern "C" void sub_14178a5e0(void) {
  try {
    DAT_1420b0ab8 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420b0ab8);
    ((Setting*)&DAT_1420b0ab8)->Destroy();
  } catch (...) {
    throw;
  }
}
