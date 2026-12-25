// name: Setting_fActiveEffectConditionUpdateInterval_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ab898 is the setting "fActiveEffectConditionUpdateInterval")
// sub_141776fa0: stores SettingT<GameSettingCollection> vtable into global, calls vfunc+0x10 on singleton, then tears down via sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" char DAT_1420ab898[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingTeardownGuard {
  ~SettingTeardownGuard() { ((Setting*)&Setting_fActiveEffectConditionUpdateInterval)->Destroy(); }
};
}

extern "C" void sub_141776fa0() {
  SettingTeardownGuard g;
  *(void**)&Setting_fActiveEffectConditionUpdateInterval = (void*)SettingT_GameSettingCollection_vftable;
  GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
  v0->Remove((void*)&Setting_fActiveEffectConditionUpdateInterval);
}
