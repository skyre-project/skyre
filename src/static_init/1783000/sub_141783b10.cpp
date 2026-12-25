// name: Setting_sPCControlsTextNone_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b01a0 is the setting "sPCControlsTextNone")
// sub_141783b10: installs SettingT<GameSettingCollection> vtable in global, calls getter, vfunc +0x10, then Setting cleanup.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420b01a0;
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141783b10() {
  try {
    DAT_1420b01a0 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420b01a0);
    ((Setting*)&DAT_1420b01a0)->Destroy();
  } catch (...) {
    throw;
  }
}
