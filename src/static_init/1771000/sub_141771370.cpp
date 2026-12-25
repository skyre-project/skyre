// name: Setting_fMoveCharWalkBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aa440 is the setting "fMoveCharWalkBase")
// sub_141771370: static-init thunk; stores SettingT<GameSettingCollection> vftable into DAT_1420aa440, then virtual-dispatches slot +0x10 and tears down.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420aa440;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141771370() {
  try {
    DAT_1420aa440 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420aa440);
    ((Setting*)&DAT_1420aa440)->Destroy();
  } catch (...) {
    throw;
  }
}
