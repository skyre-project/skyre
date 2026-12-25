// name: Setting_fCombatHoverAngleLimit_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2870 is the setting "fCombatHoverAngleLimit")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a2870;
namespace {
struct SettingDtorGuard { ~SettingDtorGuard() { ((Setting*)&DAT_1420a2870)->Destroy(); } };
}
extern "C" void sub_14175cd80() {
  DAT_1420a2870 = (void*)SettingT_GameSettingCollection_vftable;
  SettingDtorGuard g;
  GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
  v0->Remove(&DAT_1420a2870);
}
