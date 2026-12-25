// name: Setting_fCombatBashTargetBlockingMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1790 is the setting "fCombatBashTargetBlockingMult")
// sub_141759860: static-init thunk; sets SettingT vftable at DAT_1420a1790, registers it with the GameSettingCollection, then calls sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420a1790;

extern "C" void sub_141759860() {
  try {
    DAT_1420a1790 = (void*)vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a1790);
    ((Setting*)&DAT_1420a1790)->Destroy();
  } catch (...) {
    throw;
  }
}
