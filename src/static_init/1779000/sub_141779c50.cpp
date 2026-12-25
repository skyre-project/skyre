// name: Setting_fSummonDistanceCheckThreshold_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aba00 is the setting "fSummonDistanceCheckThreshold")
// Stores vtable into global setting slot, invokes vfunc+0x10 on sub_1401499e0() result, then tears down the slot.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420aba00;

extern "C" void sub_141779c50() {
  try {
    DAT_1420aba00 = (void*)vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420aba00);
    ((Setting*)&DAT_1420aba00)->Destroy();
  } catch (...) {
    throw;
  }
}
