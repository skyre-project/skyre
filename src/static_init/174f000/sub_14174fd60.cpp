// name: Setting_fAIHeadTrackResetPositionTimer_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0068 is the setting "fAIHeadTrackResetPositionTimer")
// sub_14174fd60: set global setting vptr, virtual-call via sub_1401499e0 result with &global, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* DAT_1420a0068;
extern "C" char vtbl_1417e0360[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14174fd60() {
  try {
    DAT_1420a0068 = vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a0068);
    ((Setting*)&DAT_1420a0068)->Destroy();
  } catch (...) {
    throw;
  }
}
