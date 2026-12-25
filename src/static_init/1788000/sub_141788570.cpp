// name: Setting_sTraitsTitle_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420abf88 is the setting "sTraitsTitle")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420abf88;

extern "C" void sub_141788570() {
  try {
    DAT_1420abf88 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420abf88);
    ((Setting*)&DAT_1420abf88)->Destroy();
  } catch (...) {
    throw;
  }
}
