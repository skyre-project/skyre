// name: Setting_iLockLevelMaxImpossible_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420773f8 is the setting "iLockLevelMaxImpossible")
// sub_14173e1e0: init global Setting vtable slot, virtual-call singleton with it, then tear it down via RAII guard.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420773f8;
extern "C" char DAT_1417e0360[];

namespace {
struct SettingGuard {
  void** slot;
  ~SettingGuard() { ((Setting*)slot)->Destroy(); }
};
}

extern "C" void sub_14173e1e0() {
  SettingGuard g{ (void**)&DAT_1420773f8 };
  DAT_1420773f8 = SettingT_GameSettingCollection_vftable;
  GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
  obj->Remove(&DAT_1420773f8);
}
