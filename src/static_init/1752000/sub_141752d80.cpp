// name: Setting_fFavorRequestWaitTimer_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209f5b8 is the setting "fFavorRequestWaitTimer")
// Stores SettingT<GameSettingCollection> vftable into global, calls getter, vcalls +0x10 with it, then dtors global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_14209f5b8[];
extern "C" char DAT_1417e0360[];

extern "C" void sub_141752d80() {
  try {
    *(void**)DAT_14209f5b8 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)DAT_14209f5b8);
    ((Setting*)DAT_14209f5b8)->Destroy();
  } catch (...) {
    throw;
  }
}
