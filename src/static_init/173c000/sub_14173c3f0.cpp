// name: Setting_sMagicEffectItemLock_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142076560 is the setting "sMagicEffectItemLock")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>

struct Setting;

extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_142076560;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14173c3f0(void) {
  try {
    DAT_142076560 = (void*)vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_142076560);
    ((Setting*)&DAT_142076560)->Destroy();
  } catch (...) {
    throw;
  }
}
