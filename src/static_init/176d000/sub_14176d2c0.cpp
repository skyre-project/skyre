// name: Setting_iMessTargetedLimbExplodeBonus_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6c18 is the setting "iMessTargetedLimbExplodeBonus")
// sub_14176d2c0: init SettingT<GameSettingCollection> global vtable slot, call getter vfunc+0x10, then dtor the setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a6c18;

namespace {
struct SettingGuard {
  void* p;
  ~SettingGuard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_14176d2c0() {
  DAT_1420a6c18 = (void*)SettingT_GameSettingCollection_vftable;
  SettingGuard g{ &DAT_1420a6c18 };
  GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
  v0->Remove(&DAT_1420a6c18);
}
