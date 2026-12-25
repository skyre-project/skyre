// name: Setting_fSneakAttackSkillUsageMelee_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6f00 is the setting "fSneakAttackSkillUsageMelee")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420a6f00;
extern "C" char DAT_1417e0360[];
namespace {
struct Guard {
  ~Guard() { ((Setting*)&DAT_1420a6f00)->Destroy(); }
};
}
// SettingT<GameSettingCollection> static init: set vptr, register with collection, teardown on exit
extern "C" void sub_141769670() {
  Guard g;
  DAT_1420a6f00 = (void*)SettingT_GameSettingCollection_vftable;
  GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
  v0->Remove((void*)&DAT_1420a6f00);
}
