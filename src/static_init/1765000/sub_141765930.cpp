// name: Setting_fCombatThreatTimedExplosionLength_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4fb0 is the setting "fCombatThreatTimedExplosionLength")
// sub_141765930: store SettingT<GameSettingCollection> vftable into DAT_1420a4fb0, call vfunc+0x10 on sub_1401499e0() result, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a4fb0;

extern "C" void sub_141765930() {
  try {
    DAT_1420a4fb0 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a4fb0);
    ((Setting*)&DAT_1420a4fb0)->Destroy();
  } catch (...) {
    throw;
  }
}
