// name: Setting_fMovementNearTargetAvoidRadius_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a48d8 is the setting "fMovementNearTargetAvoidRadius")
// Sets the GameSettingCollection-setting global, calls its vfunc+0x10 on the singleton, then runs the setting dtor.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a48d8;
namespace {
struct SettingGuard {
  ~SettingGuard() { ((Setting*)&DAT_1420a48d8)->Destroy(); }
};
}
extern "C" void sub_141768590(void) {
  SettingGuard g;
  DAT_1420a48d8 = (void*)SettingT_GameSettingCollection_vftable;
  GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
  obj->Remove((void*)&DAT_1420a48d8);
}
