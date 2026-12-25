// name: Setting_sSit_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aedc0 is the setting "sSit")
// sub_141787580: set GameSettingCollection vftable into global, virtual-dispatch on getter result, then sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420aedc0;

extern "C" void sub_141787580() {
  try {
    DAT_1420aedc0 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420aedc0);
    ((Setting*)&DAT_1420aedc0)->Destroy();
  } catch (...) {
    throw;
  }
}
