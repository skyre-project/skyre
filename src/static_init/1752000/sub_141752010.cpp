// name: Setting_fDetectProjectileDistancePlayer_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209f000 is the setting "fDetectProjectileDistancePlayer")
// sub_141752010: static-init thunk; sets vptr on global setting, registers via vcall, then calls sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14209f000;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141752010(void) {
  try {
    DAT_14209f000 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_14209f000);
    ((Setting*)&DAT_14209f000)->Destroy();
  } catch (...) {
    throw;
  }
}
