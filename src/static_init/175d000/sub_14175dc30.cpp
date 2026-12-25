// name: Setting_fCombatMagicConcentrationMinCastTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2a50 is the setting "fCombatMagicConcentrationMinCastTime")
// sub_14175dc30: stores SettingT<GameSettingCollection> vftable into global, calls virtual +0x10 on singleton, then tears down the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char desc_1417e0360[];
extern "C" void* DAT_1420a2a50;

namespace {
struct Guard {
  ~Guard() { ((Setting*)&DAT_1420a2a50)->Destroy(); }
};
}

extern "C" void sub_14175dc30() {
  Guard g;
  DAT_1420a2a50 = (void*)desc_1417e0360;
  GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
  v0->Remove((void*)&DAT_1420a2a50);
}
