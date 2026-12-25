// name: Setting_fAIExteriorSpectatorDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a01d0 is the setting "fAIExteriorSpectatorDistance")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420a01d0;
extern "C" char vtbl_1417e0360[];

// Stores SettingT vftable into global, calls getter, virtual dispatch +0x10 on result, then finalises global.
extern "C" void sub_14174f950() {
  try {
    DAT_1420a01d0 = vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a01d0);
    ((Setting*)&DAT_1420a01d0)->Destroy();
  } catch (...) {
    throw;
  }
}
