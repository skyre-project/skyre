// name: Setting_fStaggerBlockAttackShieldMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a61f8 is the setting "fStaggerBlockAttackShieldMult")
// sub_141769940: init global settings vtable, virtual-call via getter result, then tear down global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a61f8;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141769940() {
  try {
    DAT_1420a61f8 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a61f8);
    ((Setting*)&DAT_1420a61f8)->Destroy();
  } catch (...) {
    throw;
  }
}
