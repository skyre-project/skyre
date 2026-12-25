// name: Setting_sDialogSubtitles_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ae2b0 is the setting "sDialogSubtitles")
// Stores SettingT<GameSettingCollection> vftable into a global, dispatches a virtual call on the singleton, then calls the setting cleanup.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420ae2b0;
extern "C" char vtbl_1417e0360[];

extern "C" void sub_14177e3e0(void) {
  try {
    DAT_1420ae2b0 = vtbl_1417e0360;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove(&DAT_1420ae2b0);
    ((Setting*)&DAT_1420ae2b0)->Destroy();
  } catch (...) {
    throw;
  }
}
