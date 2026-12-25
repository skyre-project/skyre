// name: Setting_fCombatGrenadeBounceTimeMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7c98 is the setting "fCombatGrenadeBounceTimeMin")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a7c98;

extern "C" void sub_1417644e0(void) {
  try {
    DAT_1420a7c98 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove((void*)&DAT_1420a7c98);
    ((Setting*)&DAT_1420a7c98)->Destroy();
  } catch (...) {
    throw;
  }
}
