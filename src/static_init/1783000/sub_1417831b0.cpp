// name: Setting_sNoWaitHostileActorsNear_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420af300 is the setting "sNoWaitHostileActorsNear")
// sub_1417831b0: init SettingT<GameSettingCollection> global, register via vcall +0x10, then run its dtor.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420af300;
extern "C" char DAT_1417e0360[];

extern "C" void sub_1417831b0() {
  try {
    DAT_1420af300 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420af300);
    ((Setting*)&DAT_1420af300)->Destroy();
  } catch (...) {
    throw;
  }
}
