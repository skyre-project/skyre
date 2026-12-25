// name: Setting_sFalmer_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420afb70 is the setting "sFalmer")
// SettingT<GameSettingCollection> init: set vtable, call getter + vfunc+0x10, then release via sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420afb70;
extern "C" char DAT_1417e0360[];

namespace {
struct SettingGuard {
  ~SettingGuard() { ((Setting*)&DAT_1420afb70)->Destroy(); }
};
}

extern "C" void sub_14177f3d0(void) {
  SettingGuard g;
  DAT_1420afb70 = SettingT_GameSettingCollection_vftable;
  GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
  v0->Remove((void*)&DAT_1420afb70);
}
