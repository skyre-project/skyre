// name: Setting_fEvaluateProcedureTimer_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0ec0 is the setting "fEvaluateProcedureTimer")
// sub_1417527e0: installs SettingT<GameSettingCollection> vftable into global, calls manager vfunc+0x10 with it, then calls sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420a0ec0;
extern "C" char DAT_1417e0360[];

extern "C" void sub_1417527e0(void) {
  try {
    DAT_1420a0ec0 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a0ec0);
    ((Setting*)&DAT_1420a0ec0)->Destroy();
  } catch (...) {
    throw;
  }
}
