// name: Setting_fCombatMusicNearCombatOuterRadius_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5088 is the setting "fCombatMusicNearCombatOuterRadius")
// sub_141764da0: store SettingT<GameSettingCollection> vftable into DAT_1420a5088, virtual-call singleton, then dtor the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a5088;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141764da0(void) {
  try {
    DAT_1420a5088 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove((void*)&DAT_1420a5088);
    ((Setting*)&DAT_1420a5088)->Destroy();
  } catch (...) {
    throw;
  }
}
