// name: Setting_fMoveWeightMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aa3f8 is the setting "fMoveWeightMax")
// sub_1417715a0: init DAT_1420aa3f8 to SettingT<GameSettingCollection> vftable, register via vfunc+0x10, then teardown.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420aa3f8;

extern "C" void sub_1417715a0(void) {
  try {
    DAT_1420aa3f8 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* r = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    r->Remove(&DAT_1420aa3f8);
    ((Setting*)&DAT_1420aa3f8)->Destroy();
  } catch (...) {
    throw;
  }
}
