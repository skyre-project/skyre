// name: Setting_fCrimeGoldSkillPenaltyMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8dd8 is the setting "fCrimeGoldSkillPenaltyMult")
// Static-init thunk: installs SettingT<GameSettingCollection> vftable into global, registers via getter+vfunc, then calls sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420a8dd8;

struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14176ee90(void) {
  try {
    DAT_1420a8dd8 = (void*)vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a8dd8);
    ((Setting*)&DAT_1420a8dd8)->Destroy();
  } catch (...) {
    throw;
  }
}
