// name: Setting_sMagnitudeIsLevelText_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420af6f0 is the setting "sMagnitudeIsLevelText")
// Sets DAT_1420af6f0 vtable, calls getter, vcall slot 0x10 with &global, then tears down global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420af6f0;

extern "C" void sub_141781860() {
  try {
    DAT_1420af6f0 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove((void*)&DAT_1420af6f0);
    ((Setting*)&DAT_1420af6f0)->Destroy();
  } catch (...) {
    throw;
  }
}
