// name: Setting_fCombatSearchInteriorRadiusMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3a88 is the setting "fCombatSearchInteriorRadiusMin")
// Sets DAT_1420a3a88 to the SettingT<GameSettingCollection> vtable, calls vfunc+0x10 on the collection singleton, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a3a88;
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14175fda0(void) {
  try {
    DAT_1420a3a88 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a3a88);
    ((Setting*)&DAT_1420a3a88)->Destroy();
  } catch (...) {
    throw;
  }
}
