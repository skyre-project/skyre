// name: Setting_fCombatCoverAttackTimeMid_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a26c0 is the setting "fCombatCoverAttackTimeMid")
// sub_14175a670: store SettingT<GameSettingCollection> vftable into global, call getter vfunc +0x10, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" char DAT_1420a26c0[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14175a670() {
  try {
    *(void**)DAT_1420a26c0 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove((void*)DAT_1420a26c0);
    ((Setting*)DAT_1420a26c0)->Destroy();
  } catch (...) {
    throw;
  }
}
