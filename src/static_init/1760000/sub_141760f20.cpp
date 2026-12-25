// name: Setting_fCombatThreatUpdateTimeMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a37b8 is the setting "fCombatThreatUpdateTimeMax")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1420a37b8[];
extern "C" char DAT_1417e0360[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
namespace {
struct SettingGuard {
  ~SettingGuard() { ((Setting*)DAT_1420a37b8)->Destroy(); }
};
}
// sub_141760f20: init global SettingT<GameSettingCollection> object, register via singleton vcall, then destroy.
extern "C" void sub_141760f20() {
  SettingGuard g;
  *(void**)DAT_1420a37b8 = (void*)SettingT_GameSettingCollection_vftable;
  GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
  v0->Remove((void*)DAT_1420a37b8);
}
