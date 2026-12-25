// name: Setting_fMagicTelekinesisMaxForce_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ab280 is the setting "fMagicTelekinesisMaxForce")
// Sets SettingT<GameSettingCollection> vtable into global, virtual-calls +0x10 on singleton, then destroys the setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420ab280;

extern "C" void sub_141778cb0() {
  try {
    Setting_fMagicTelekinesisMaxForce = vtbl_1417e0360;
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove((void*)&Setting_fMagicTelekinesisMaxForce);
    ((Setting*)&Setting_fMagicTelekinesisMaxForce)->Destroy();
  } catch (...) {
    throw;
  }
}
