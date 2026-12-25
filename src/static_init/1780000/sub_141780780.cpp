// name: Setting_sImprovement_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420afdc8 is the setting "sImprovement")
// sub_141780780: set SettingT<GameSettingCollection> vtable global, call getter + vfunc+0x10 on it, then sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420afdc8;

extern "C" void sub_141780780(void) {
  try {
    DAT_1420afdc8 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420afdc8);
    ((Setting*)&DAT_1420afdc8)->Destroy();
  } catch (...) {
    throw;
  }
}
