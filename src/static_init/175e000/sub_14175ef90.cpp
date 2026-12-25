// name: Setting_fCombatPathingRetryWaitTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3d88 is the setting "fCombatPathingRetryWaitTime")
// Stores a vtable ptr into DAT_1420a3d88, calls virtual +0x10 on sub_1401499e0() result, then sub_140fc2320(&DAT_1420a3d88).
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420a3d88;

extern "C" void sub_14175ef90(void) {
  try {
    DAT_1420a3d88 = (void*)vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a3d88);
    ((Setting*)&DAT_1420a3d88)->Destroy();
  } catch (...) {
    throw;
  }
}
