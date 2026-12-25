// name: Setting_fAIDistanceRadiusMinLocation_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0278 is the setting "fAIDistanceRadiusMinLocation")
// Stores SettingT<GameSettingCollection> vtable into global setting, registers it via manager vfunc +0x10, then destroys it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a0278;

namespace {
struct SettingGuard {
  ~SettingGuard() { ((Setting*)&DAT_1420a0278)->Destroy(); }
};
}

extern "C" void sub_14174f5e0() {
  SettingGuard g;
  DAT_1420a0278 = (void*)SettingT_GameSettingCollection_vftable;
  GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
  obj->Remove((void*)&DAT_1420a0278);
}
