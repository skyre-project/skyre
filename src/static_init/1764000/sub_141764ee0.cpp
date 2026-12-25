// name: Setting_fCombatMusicStopTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5058 is the setting "fCombatMusicStopTime")
// sub_141764ee0: store SettingT<GameSettingCollection> vftable into global, virtual-call on sub_1401499e0() result, then call sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420a5058;

extern "C" void sub_141764ee0() {
  try {
    DAT_1420a5058 = vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a5058);
    ((Setting*)&DAT_1420a5058)->Destroy();
  } catch (...) {
    throw;
  }
}
