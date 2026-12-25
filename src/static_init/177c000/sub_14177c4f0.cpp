// name: Setting_sArmorSmithing_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420afd98 is the setting "sArmorSmithing")
// sub_14177c4f0: stores SettingT<GameSettingCollection> vftable into global, calls getter + vfunc+0x10, then tears down the setting via RAII guard.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420afd98;

namespace {
struct Guard {
  ~Guard() { ((Setting*)&DAT_1420afd98)->Destroy(); }
};
}

extern "C" void sub_14177c4f0() {
  Guard g;
  DAT_1420afd98 = (void*)SettingT_GameSettingCollection_vftable;
  GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
  v0->Remove(&DAT_1420afd98);
}
