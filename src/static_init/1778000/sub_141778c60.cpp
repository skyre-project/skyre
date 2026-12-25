// name: Setting_fMagicTelekinesisLiftPowerMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ab2f8 is the setting "fMagicTelekinesisLiftPowerMult")
// Install SettingT<GameSettingCollection> vftable into global, virtual-init via sub_1401499e0 result, then teardown.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ab2f8;

extern "C" void sub_141778c60(void) {
  try {
    DAT_1420ab2f8 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420ab2f8);
    ((Setting*)&DAT_1420ab2f8)->Destroy();
  } catch (...) {
    throw;
  }
}
