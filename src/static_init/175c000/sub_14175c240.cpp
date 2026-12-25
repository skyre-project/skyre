// name: Setting_fCombatFlankingRotateAngle_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a22e8 is the setting "fCombatFlankingRotateAngle")
// Sets the GameSettingCollection setting-vftable global, calls its vfunc +0x10, then sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420a22e8;
extern "C" char DAT_1417e0360[];

extern "C" void sub_14175c240(void) {
  try {
    DAT_1420a22e8 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a22e8);
    ((Setting*)&DAT_1420a22e8)->Destroy();
  } catch (...) {
    throw;
  }
}
