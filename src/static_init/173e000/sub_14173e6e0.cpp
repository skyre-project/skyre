// name: Setting_sLockLevelNameEasy_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142077308 is the setting "sLockLevelNameEasy")
// sub_14173e6e0: set global vtable ptr, call sub_1401499e0, vfunc+0x10 dispatch, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_142077308;

extern "C" void sub_14173e6e0(void) {
  try {
    DAT_142077308 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_142077308);
    ((Setting*)&DAT_142077308)->Destroy();
  } catch (...) {
    throw;
  }
}
