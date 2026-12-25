// name: Setting_fCombatCircleMinDistanceMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1e50 is the setting "fCombatCircleMinDistanceMult")
// sub_14175a3f0: static init of DAT_1420a1e50 (SettingT<GameSettingCollection>), vcall via sub_1401499e0, then dtor.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a1e50;
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct Guard {
  ~Guard() { ((Setting*)&DAT_1420a1e50)->Destroy(); }
};
}

extern "C" void sub_14175a3f0(void) {
  Guard g;
  DAT_1420a1e50 = (void*)SettingT_GameSettingCollection_vftable;
  GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
  v0->Remove((void*)&DAT_1420a1e50);
}
