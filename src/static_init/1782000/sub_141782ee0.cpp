// name: Setting_sNoSleepInOwnedBed_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420af438 is the setting "sNoSleepInOwnedBed")
// sub_141782ee0: store SettingT<GameSettingCollection> vftable into global, vcall singleton slot 0x10, then tear down global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420af438;

extern "C" void sub_141782ee0() {
  try {
    DAT_1420af438 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove((void*)&DAT_1420af438);
    ((Setting*)&DAT_1420af438)->Destroy();
  } catch (...) {
    throw;
  }
}
