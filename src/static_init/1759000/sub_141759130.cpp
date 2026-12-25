// name: Setting_fCombatAreaStandardFlyingRadiusMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a41a8 is the setting "fCombatAreaStandardFlyingRadiusMult")
// sub_141759130: set GameSettingCollection setting vtable into global, call vfunc +0x10 on singleton, then release global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420a41a8;
extern "C" char DAT_1417e0360[];
namespace {
struct SettingRelease { ~SettingRelease() { ((Setting*)&DAT_1420a41a8)->Destroy(); } };
}
extern "C" void sub_141759130() {
  DAT_1420a41a8 = SettingT_GameSettingCollection_vftable;
  SettingRelease g;
  GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
  v->Remove(&DAT_1420a41a8);
}
