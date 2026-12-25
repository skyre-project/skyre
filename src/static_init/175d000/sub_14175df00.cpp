// name: Setting_fCombatMagicDualCastInterruptTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2ab0 is the setting "fCombatMagicDualCastInterruptTime")
// sub_14175df00: install SettingT<GameSettingCollection> vftable in global, notify collection via vfunc+0x10, then tear down global
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" char DAT_1420a2ab0[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct Guard {
  ~Guard() { ((Setting*)DAT_1420a2ab0)->Destroy(); }
};
}

extern "C" void sub_14175df00(void) {
  Guard g;
  *(void**)DAT_1420a2ab0 = (void*)SettingT_GameSettingCollection_vftable;
  GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
  v0->Remove((void*)DAT_1420a2ab0);
}
