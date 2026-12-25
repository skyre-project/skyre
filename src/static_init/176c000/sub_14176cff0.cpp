// name: Setting_iCombatHighPriorityModifier_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a67b0 is the setting "iCombatHighPriorityModifier")
// sub_14176cff0: store vtable into DAT_1420a67b0, call getter, vcall slot 0x10, then call sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a67b0;

extern "C" void sub_14176cff0(void) {
  try {
    DAT_1420a67b0 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a67b0);
    ((Setting*)&DAT_1420a67b0)->Destroy();
  } catch (...) {
    throw;
  }
}
