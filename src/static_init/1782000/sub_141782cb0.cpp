// name: Setting_sNoRestart_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac5e8 is the setting "sNoRestart")
// sub_141782cb0: store SettingT<GameSettingCollection> vftable into global, virtual-call on singleton, then release global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" char DAT_1420ac5e8[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct Guard {
  ~Guard() { ((Setting*)DAT_1420ac5e8)->Destroy(); }
};
}

extern "C" void sub_141782cb0(void) {
  Guard g;
  *(void**)DAT_1420ac5e8 = (void*)SettingT_GameSettingCollection_vftable;
  GameSettingCollection* o = (GameSettingCollection*)GameSettingCollection_GetSingleton();
  o->Remove((void*)DAT_1420ac5e8);
}
