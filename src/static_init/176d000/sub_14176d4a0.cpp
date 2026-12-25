// name: Setting_iPerkBlockStaggerChance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6828 is the setting "iPerkBlockStaggerChance")
// Stores a vtable pointer into a global, calls sub_1401499e0, dispatches its vslot 0x10 with the global's address, then calls sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a6828;

extern "C" void sub_14176d4a0(void) {
  try {
    DAT_1420a6828 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a6828);
    ((Setting*)&DAT_1420a6828)->Destroy();
  } catch (...) {
    throw;
  }
}
