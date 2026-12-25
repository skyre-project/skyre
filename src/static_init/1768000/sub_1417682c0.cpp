// name: Setting_fMeleeSweepViewAngleMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4a28 is the setting "fMeleeSweepViewAngleMult")
// sub_1417682c0: set SettingT<GameSettingCollection> vptr in global, call virtual slot 0x10 on sub_1401499e0() result, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
extern "C" void* DAT_1420a4a28;
extern "C" char DAT_1417e0360[];
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_1417682c0() {
  try {
    DAT_1420a4a28 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a4a28);
    ((Setting*)&DAT_1420a4a28)->Destroy();
  } catch (...) {
    throw;
  }
}
