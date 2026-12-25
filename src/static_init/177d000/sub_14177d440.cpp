// name: Setting_sClearSelections_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b00f8 is the setting "sClearSelections")
// sub_14177d440: store SettingT<GameSettingCollection> vftable into global, call getter, virtual dispatch, then tear down global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420b00f8;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14177d440(void) {
  try {
    DAT_1420b00f8 = (void*)vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420b00f8);
    ((Setting*)&DAT_1420b00f8)->Destroy();
  } catch (...) {
    throw;
  }
}
