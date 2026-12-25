// name: Setting_fCombatDetectionVeryLowPriorityDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a39f8 is the setting "fCombatDetectionVeryLowPriorityDistance")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
struct Setting;
extern "C" void* DAT_1420a39f8;
extern "C" char DAT_1417e0360[];

// SettingT<GameSettingCollection> global: init vftable, virtual-register, then destroy.
extern "C" void sub_14175b160() {
  try {
    DAT_1420a39f8 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove(&DAT_1420a39f8);
    ((Setting*)&DAT_1420a39f8)->Destroy();
  } catch (...) {
    throw;
  }
}
