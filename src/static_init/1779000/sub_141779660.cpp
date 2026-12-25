// name: Setting_fShockBranchBoltsRadiusStrength_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ab718 is the setting "fShockBranchBoltsRadiusStrength")
// Stores vtable 0x1417e0360 into global 0x1420ab718, calls virtual +0x10 on sub_1401499e0() result, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420ab718;
extern "C" char DAT_1417e0360[];

extern "C" void sub_141779660() {
  try {
    DAT_1420ab718 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420ab718);
    ((Setting*)&DAT_1420ab718)->Destroy();
  } catch (...) {
    throw;
  }
}
