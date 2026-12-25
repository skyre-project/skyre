// name: Setting_sSaveFailed_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac558 is the setting "sSaveFailed")
// sub_141786a90: store SettingT<GameSettingCollection> vtable into DAT_1420ac558, call singleton vfunc+0x10 with it, then sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ac558;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141786a90() {
  try {
    DAT_1420ac558 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420ac558);
    ((Setting*)&DAT_1420ac558)->Destroy();
  } catch (...) {
    throw;
  }
}
