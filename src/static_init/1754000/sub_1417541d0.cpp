// name: Setting_fPickPocketActorSkillMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a11a8 is the setting "fPickPocketActorSkillMult")
// sub_1417541d0: store SettingT<GameSettingCollection> vftable into global, virtual-dispatch on singleton, then destroy global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a11a8;

extern "C" void sub_1417541d0() {
  try {
    DAT_1420a11a8 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a11a8);
    ((Setting*)&DAT_1420a11a8)->Destroy();
  } catch (...) {
    throw;
  }
}
