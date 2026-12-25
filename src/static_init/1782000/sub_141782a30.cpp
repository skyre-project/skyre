// name: Setting_sNoJumpWarning_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac018 is the setting "sNoJumpWarning")
// Init thunk: set vtable into static SettingT global, register via vfunc +0x10 on GameSettingCollection, then call sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ac018;

extern "C" void sub_141782a30() {
  try {
    DAT_1420ac018 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* r = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    r->Remove((void*)&DAT_1420ac018);
    ((Setting*)&DAT_1420ac018)->Destroy();
  } catch (...) {
    throw;
  }
}
