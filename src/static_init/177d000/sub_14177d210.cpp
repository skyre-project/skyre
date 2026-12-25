// name: Setting_sChangedModsResetConfirm_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ae808 is the setting "sChangedModsResetConfirm")
// sub_14177d210: set global Setting vptr, call getter, virtual slot +0x10 on result with &global, then sub_140fc2320(&global)
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
struct Setting;
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420ae808;

extern "C" void sub_14177d210() {
  try {
    DAT_1420ae808 = vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420ae808);
    ((Setting*)&DAT_1420ae808)->Destroy();
  } catch (...) {
    throw;
  }
}
