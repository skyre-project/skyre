// name: Setting_fHorseMaxUpwardPitch_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ba3b8 is the setting "fHorseMaxUpwardPitch")
// Stores SettingT<GameSettingCollection> vftable into global, calls getter, vslot+0x10 dispatch, then cleanup call.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420ba3b8;

extern "C" void sub_1417a38b0() {
  try {
    DAT_1420ba3b8 = vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420ba3b8);
    ((Setting*)&DAT_1420ba3b8)->Destroy();
  } catch (...) {
    throw;
  }
}
