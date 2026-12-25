// name: Setting_iCombatStealthPointDetectionThreshold_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3818 is the setting "iCombatStealthPointDetectionThreshold")
// Sets the global setting-vtable pointer, invokes vfunc+0x10 on the sub_1401499e0() object, then destroys the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a3818;

namespace {
struct SetGuard {
  ~SetGuard() { ((Setting*)&DAT_1420a3818)->Destroy(); }
};
}

extern "C" void sub_141761240(void) {
  SetGuard g;
  DAT_1420a3818 = (void*)SettingT_GameSettingCollection_vftable;
  GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
  v0->Remove((void*)&DAT_1420a3818);
}
