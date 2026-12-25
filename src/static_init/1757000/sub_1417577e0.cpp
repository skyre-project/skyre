// name: Setting_iNumberActorsAllowedToFollowPlayer_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209fdc8 is the setting "iNumberActorsAllowedToFollowPlayer")
// sub_1417577e0: static init of GameSettingCollection setting at DAT_14209fdc8; registers with collection, then tears down.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14209fdc8;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_1417577e0() {
  try {
    DAT_14209fdc8 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_14209fdc8);
    ((Setting*)&DAT_14209fdc8)->Destroy();
  } catch (...) {
    throw;
  }
}
