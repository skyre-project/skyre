// name: Setting_fEssentialDownCombatHealthRegenMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1358 is the setting "fEssentialDownCombatHealthRegenMult")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a1358;
// sub_1417526a0: init global GameSetting object vtable, invoke virtual +0x10 on singleton, then tear it down.
extern "C" void sub_1417526a0() {
  try {
    DAT_1420a1358 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove((void*)&DAT_1420a1358);
    ((Setting*)&DAT_1420a1358)->Destroy();
  } catch (...) {
    throw;
  }
}
