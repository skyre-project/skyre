// name: Setting_iAICombatMinDetection_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6a50 is the setting "iAICombatMinDetection")
// sub_14176c960: static init thunk for DAT_1420a6a50 (SettingT<GameSettingCollection>); stores vtable, calls getter + vfunc+0x10, then sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a6a50;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14176c960() {
  try {
    DAT_1420a6a50 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a6a50);
    ((Setting*)&DAT_1420a6a50)->Destroy();
  } catch (...) {
    throw;
  }
}
