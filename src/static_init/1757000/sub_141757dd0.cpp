// name: Setting_iSoundLevelVeryLoud_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209ef28 is the setting "iSoundLevelVeryLoud")
// Installs the SettingT<GameSettingCollection> vftable into a global setting, registers it via the collection vfunc, then destroys it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14209ef28;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
namespace {
struct SettingGuard {
  ~SettingGuard() { ((Setting*)&DAT_14209ef28)->Destroy(); }
};
}
extern "C" void sub_141757dd0(void) {
  SettingGuard g;
  DAT_14209ef28 = (void*)SettingT_GameSettingCollection_vftable;
  GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
  v0->Remove((void*)&DAT_14209ef28);
}
