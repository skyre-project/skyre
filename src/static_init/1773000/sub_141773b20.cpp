// name: Setting_fSkillUsageLockPickBroken_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aa7a0 is the setting "fSkillUsageLockPickBroken")
// Sets the GameSettingCollection setting vtable into a global, registers it via getter vfunc +0x10, then runs sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420aa7a0;

extern "C" void sub_141773b20() {
  try {
    DAT_1420aa7a0 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420aa7a0);
    ((Setting*)&DAT_1420aa7a0)->Destroy();
  } catch (...) {
    throw;
  }
}
