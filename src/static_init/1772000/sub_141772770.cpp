// name: Setting_fPersJokeResp_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a80a0 is the setting "fPersJokeResp")
// sub_141772770: store SettingT vtable into DAT_1420a80a0, call getter, vcall slot+0x10 with &DAT, then sub_140fc2320(&DAT).
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a80a0;

extern "C" void sub_141772770() {
  try {
    DAT_1420a80a0 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a80a0);
    ((Setting*)&DAT_1420a80a0)->Destroy();
  } catch (...) {
    throw;
  }
}
