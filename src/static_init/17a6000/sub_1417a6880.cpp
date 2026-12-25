// name: Setting_iEnemyHealthDisplayAngle_Interface_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420bac98 is the setting "iEnemyHealthDisplayAngle:Interface")
// Stores the SettingT<GameSettingCollection> vftable into a global, registers it via the collection's vslot 0x10, then finalizes it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420bac98;
extern "C" char desc_1417e0360[];
extern "C" void sub_1417a6880(void) {
  try {
    DAT_1420bac98 = (void*)desc_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420bac98);
    ((Setting*)&DAT_1420bac98)->Destroy();
  } catch (...) {
    throw;
  }
}
