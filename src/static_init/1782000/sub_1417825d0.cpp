// name: Setting_sNoChargeItems_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ad518 is the setting "sNoChargeItems")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
struct Setting;
extern "C" char DAT_1420ad518[];
extern "C" char DAT_1417e0360[];

// Installs SettingT<GameSettingCollection> vtable into global setting, registers it via vfunc +0x10, then tears it down.
extern "C" void sub_1417825d0(void) {
  try {
    *(void**)DAT_1420ad518 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove((void*)DAT_1420ad518);
    ((Setting*)DAT_1420ad518)->Destroy();
  } catch (...) {
    throw;
  }
}
