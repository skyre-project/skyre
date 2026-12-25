// name: Setting_fSandboxEnergyMultWandering_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0c08 is the setting "fSandboxEnergyMultWandering")
// Static init: installs SettingT<GameSettingCollection> vtable into its global, registers it via the settings collection vfunc +0x10, then runs sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a0c08;

extern "C" void sub_141755300() {
  try {
    DAT_1420a0c08 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a0c08);
    ((Setting*)&DAT_1420a0c08)->Destroy();
  } catch (...) {
    throw;
  }
}
