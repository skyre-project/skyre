// name: Setting_fDeathSoundMaxDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9c18 is the setting "fDeathSoundMaxDistance")
// sub_14176f070: init SettingT<GameSettingCollection> global vtable, call getter + vfunc+0x10, then cleanup.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420a9c18;
extern "C" char DAT_1417e0360[];
namespace {
struct SettingGuard {
  ~SettingGuard() { ((Setting*)&Setting_fDeathSoundMaxDistance)->Destroy(); }
};
}
extern "C" void sub_14176f070() {
  SettingGuard g;
  Setting_fDeathSoundMaxDistance = (void*)SettingT_GameSettingCollection_vftable;
  GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
  v0->Remove((void*)&Setting_fDeathSoundMaxDistance);
}
