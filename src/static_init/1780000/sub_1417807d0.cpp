// name: Setting_sInaccessible_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420add58 is the setting "sInaccessible")
// sub_1417807d0: store SettingT<GameSettingCollection> vtable into global, call vfunc+0x10 on singleton, then release via sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420add58;

namespace {
struct SettingGuard {
  void** p;
  ~SettingGuard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_1417807d0(void) {
  SettingGuard g{ &DAT_1420add58 };
  DAT_1420add58 = SettingT_GameSettingCollection_vftable;
  GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
  v0->Remove((void*)&DAT_1420add58);
}
